// 功能：实现 rtnl_tc_read_classid_file：查询、读取或获取所需数据；调用 getenv、asprintf、__xstat、fopen、__errno_location，使用字符串 "NLSYSCONFDIR"，并访问全局量 DAT_000733bc，根据条件分支处理。
// 名称：rtnl_tc_read_classid_file
// 地址：0x29980
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int rtnl_tc_read_classid_file(void)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  FILE *__stream;
  int *piVar5;
  undefined4 *puVar6;
  char *local_18c;
  undefined4 local_188;
  char *pcStack_184;
  stat sStack_180;
  char local_128 [260];

  pcVar3 = getenv("NLSYSCONFDIR");
  if (pcVar3 == (char *)0x0) {
    pcVar3 =
    "/home/l.wang/prebuilt_1118/prebuiltsrc/thirdparty/libnl-3.5.0/_install//usr/local/etc/libnl";
  }
  iVar4 = asprintf(&local_18c,"%s/%s",pcVar3,"classid");
  if (iVar4 < 0) {
    iVar4 = -5;
  }
  else {
    iVar4 = __xstat(3,local_18c,&sStack_180);
    if ((iVar4 != 0) || (iVar4 = 0, sStack_180.st_mtim.tv_sec != DAT_000733bc)) {
      __stream = fopen(local_18c,"re");
      if (__stream == (FILE *)0x0) {
        piVar5 = __errno_location();
        iVar4 = nl_syserr2nlerr(*piVar5);
        iVar4 = -iVar4;
      }
      else {
        piVar5 = &DAT_00072bbc;
        puVar6 = &DAT_00072bc0;
        do {
          piVar1 = (int *)puVar6[-1];
          piVar2 = *(int **)puVar6[-1];
          while (piVar5 != piVar1) {
            free((void *)piVar1[-1]);
            free(piVar1 + -2);
            piVar1 = piVar2;
            piVar2 = (int *)*piVar2;
          }
          puVar6[-1] = piVar5;
          puVar6 = puVar6 + 2;
          piVar5[1] = (int)piVar5;
          piVar5 = piVar5 + 2;
        } while (piVar5 != &DAT_000733bc);
        if (DAT_00072bb8 != 0) {
          tdestroy(&DAT_00072bb8,(__free_fn_t)&DAT_00029651);
          DAT_00072bb8 = 0;
        }
        do {
          do {
            pcVar3 = fgets(local_128,0x100,__stream);
            if (pcVar3 == (char *)0x0) {
              DAT_000733bc = sStack_180.st_mtim.tv_sec;
              iVar4 = 0;
              goto LAB_00029ab4;
            }
          } while (((byte)(local_128[0] - 10) < 0x1a) &&
                  ((0x2000009U >> (uint)(byte)(local_128[0] - 10) & 1) != 0));
          pcVar3 = strtok_r(local_128," \t",&pcStack_184);
          if (pcVar3 == (char *)0x0) {
LAB_00029aee:
            iVar4 = -7;
            break;
          }
          iVar4 = rtnl_tc_str2handle(pcVar3,&local_188);
          if (iVar4 < 0) break;
          pcVar3 = strtok_r((char *)0x0," \t\n\r#",&pcStack_184);
          if (pcVar3 == (char *)0x0) goto LAB_00029aee;
          iVar4 = FUN_0002970c(local_188,pcVar3);
        } while (-1 < iVar4);
LAB_00029ab4:
        fclose(__stream);
      }
    }
    free(local_18c);
  }
  return iVar4;
}
