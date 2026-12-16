// 功能：实现 rtnl_classid_generate：处理相关业务逻辑；调用 FUN_00029654、__errno_location、fprintf、getenv、asprintf，使用字符串 "DBG<2>%20s:%-4u %s: Generated new classid %#x…"，并访问全局量 DAT_00070c00，根据条件分支处理。
// 名称：rtnl_classid_generate
// 地址：0x29b38
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_classid_generate(char *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  char *param2;
  FILE *__stream;
  int *piVar2;
  bool bVar3;
  char *local_24 [2];

  if (param_3 == 0xfffffff1 || param_3 == 0xffffffff) {
    do {
      bVar3 = DAT_00070c00 == 0xfffe0000;
      DAT_00070c00 = DAT_00070c00 + 0x10000;
      if (bVar3) {
        DAT_00070c00 = 0x40000000;
      }
      iVar1 = FUN_00029654();
    } while (iVar1 != 0);
    param_3 = DAT_00070c00;
  }
  else {
    param_3 = param_3 & 0xffff0000;
    do {
      param_3 = param_3 + 1;
      if ((param_3 & 0xffff) == 0xffff) {
        return -8;
      }
      iVar1 = FUN_00029654(param_3);
    } while (iVar1 != 0);
  }
  if (1 < nl_debug) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    fprintf(stderr,"DBG<2>%20s:%-4u %s: Generated new classid %#x\n","lib/route/classid.c",0x191,
            "rtnl_classid_generate",param_3);
    *piVar2 = iVar1;
  }
  param2 = getenv("NLSYSCONFDIR");
  if (param2 == (char *)0x0) {
    param2 =
    "/home/l.wang/prebuilt_1118/prebuiltsrc/thirdparty/libnl-3.5.0/_install//usr/local/etc/libnl";
  }
  iVar1 = asprintf(local_24,"%s/%s",param2,"classid");
  if (iVar1 < 0) {
    iVar1 = -5;
  }
  else {
    __stream = fopen(local_24[0],"ae");
    if (__stream == (FILE *)0x0) {
      piVar2 = __errno_location();
      iVar1 = nl_syserr2nlerr(*piVar2);
      iVar1 = -iVar1;
    }
    else {
      fprintf(__stream,"%x:",param_3 >> 0x10);
      if ((param_3 & 0xffff) != 0) {
        fprintf(__stream,"%x",param_3 & 0xffff);
      }
      fprintf(__stream,"\t\t\t%s\n",param_1);
      fclose(__stream);
      iVar1 = FUN_0002970c(param_3,param_1);
      if (iVar1 < 0) {
        rtnl_tc_read_classid_file();
      }
      iVar1 = 0;
      *param_2 = param_3;
    }
    free(local_24[0]);
  }
  return iVar1;
}
