// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __internal_setnetgrent、__internal_getnetgrent_r、__internal_endnetgrent、FUN_0001279c、FUN_00013b34，操作全局量 DAT_000251fc、DAT_0002512c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012c04
// 地址：0x12c04
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00012c04(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5
                )

{
  int iVar1;
  size_t sVar2;
  char *__s;
  char *local_38;
  undefined1 auStack_34 [4];
  char *local_30;
  char *local_2c [2];

  local_38 = (char *)0x0;
  if (DAT_000251fc == (code *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = DAT_0002512c;
    if (DAT_0002512c == 1) {
      if (DAT_0002512a != '\0') {
        DAT_00025164._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        DAT_0002516c._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        DAT_0002516c._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        DAT_00025184._0_4_ = 0;
        DAT_00025164._0_4_ = 0;
        DAT_00025174._0_4_ = 0;
        DAT_0002517c._0_4_ = 0;
        DAT_00025184._4_4_ = 0;
        DAT_00025174._4_4_ = DAT_00025164._4_4_;
        DAT_0002517c._4_4_ = DAT_00025164._4_4_;
        uRam0002518c = DAT_00025164._4_4_;
        __internal_setnetgrent(param_2,&DAT_00025164);
        DAT_0002512a = '\0';
      }
LAB_00012c5e:
      do {
        do {
          iVar1 = __internal_getnetgrent_r
                            (auStack_34,&local_30,local_2c,&DAT_00025164,param_3,param_4,param_5);
          if (iVar1 != 1) {
            __internal_endnetgrent(&DAT_00025164);
            DAT_00025128 = 0;
            FUN_0001279c(&DAT_00025140);
            return 2;
          }
        } while ((local_30 == (char *)0x0) || (*local_30 == '-'));
        if (local_2c[0] != (char *)0x0) {
          if ((local_38 == (char *)0x0) && (iVar1 = FUN_00013b34(&local_38), iVar1 != 0)) {
            __internal_endnetgrent(&DAT_00025164);
            DAT_00025128 = 0;
            FUN_0001279c(&DAT_00025140);
            return -1;
          }
          iVar1 = strcmp(local_38,local_2c[0]);
          if (iVar1 != 0) goto LAB_00012c5e;
        }
        if (DAT_00025144 != (char *)0x0) {
          sVar2 = strlen(DAT_00025144);
          if (param_4 < sVar2 + 1) {
            *param_5 = 0x22;
            return -2;
          }
          param_4 = param_4 - (sVar2 + 1);
        }
        iVar1 = (*DAT_000251fc)(local_30,param_1,param_3,param_4,param_5);
        if (iVar1 != 1) goto LAB_00012c5e;
        __s = (char *)*param_1;
        sVar2 = strlen(__s);
        iVar1 = FUN_00012930(__s,sVar2,&DAT_00025134);
      } while (iVar1 != 0);
      FUN_00012b60(*param_1);
      FUN_00012970(param_1,&DAT_00025140,param_3 + param_4);
      iVar1 = 1;
    }
  }
  return iVar1;
}
