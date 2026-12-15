// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010df0、FUN_00010dfe、memcmp、FUN_00010e1c、FUN_00010f4c，操作全局量 DAT_00022134、DAT_00022078，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010ff4
// 地址：0x10ff4
// 组件：servicemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00010ff4(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  void *__s2;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_24;

  if (*param_2 == DAT_00022134) {
    if (param_2[2] == 0x5f504e47) {
      return 0;
    }
    FUN_00010df0(param_3);
    __s2 = (void *)FUN_00010dfe(param_3,&local_24);
    if (((__s2 != (void *)0x0) && (local_24 == 0x1a)) &&
       (iVar1 = memcmp(&DAT_00022078,__s2,0x34), iVar1 == 0)) {
      uVar5 = param_2[2];
      if (uVar5 == 3) {
        iVar1 = FUN_00010dfe(param_3,&local_24);
        if (iVar1 != 0) {
          uVar2 = FUN_00010e1c(param_3);
          iVar3 = FUN_00010df0(param_3);
          iVar1 = FUN_00010f4c(param_1,iVar1,local_24,uVar2,param_2[5],iVar3 != 0,param_2[4]);
          if (iVar1 == 0) goto LAB_000110ee;
        }
      }
      else if (uVar5 < 4) {
        if ((uVar5 - 1 < 2) && (iVar1 = FUN_00010dfe(param_3,&local_24), iVar1 != 0)) {
          iVar1 = FUN_00010f14(param_1,iVar1,local_24,param_2[5],param_2[4]);
          if (iVar1 != 0) {
            FUN_00010d2c(param_4,iVar1);
            return 0;
          }
LAB_000110ee:
          FUN_00010cfc(param_4,0);
          return 0;
        }
      }
      else if (uVar5 == 4) {
        iVar1 = FUN_00010df0(param_3);
        piVar4 = (int *)DAT_00022130;
        while (iVar1 != 0) {
          iVar1 = iVar1 + -1;
          if (piVar4 == (int *)0x0) {
            return 0xffffffff;
          }
          piVar4 = (int *)*piVar4;
        }
        if (piVar4 != (int *)0x0) {
          FUN_00010d58(param_4,piVar4 + 6);
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}
