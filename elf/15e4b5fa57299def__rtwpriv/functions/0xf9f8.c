// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000f8aa、FUN_00020a0e、FUN_0000f9e8、FUN_0000d8a4，操作全局量 DAT_0003da88、LAB_0000faee，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000f9f8
// 地址：0xf9f8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0000f9f8(int param_1,int *param_2,int param_3,uint param_4,undefined *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_2c [8];

  if (param_5 == (undefined *)0x0) {
    param_5 = &DAT_0003da88;
  }
  iVar1 = FUN_0000f8aa(param_5);
  if (iVar1 == 0) {
    uVar2 = FUN_00020a0e(0x54,param_5);
  }
  else if (param_1 == 0) {
    uVar2 = 0;
    for (iVar1 = 0; iVar1 != param_3; iVar1 = iVar1 + 1) {
      uVar3 = *(uint *)(*param_2 + iVar1 * 4);
      if (uVar3 < 0x80) {
        if (uVar3 == 0) break;
        iVar4 = 1;
      }
      else {
        iVar4 = FUN_0000f9e8(auStack_2c,uVar3,param_5);
        if (iVar4 == -1) {
          return 0xffffffff;
        }
      }
      uVar2 = uVar2 + iVar4;
    }
  }
  else {
    iVar1 = 0;
    for (uVar2 = 0; (iVar4 = iVar1 * 4, iVar1 != param_3 && (uVar2 < param_4));
        uVar2 = uVar2 + uVar3) {
      uVar3 = *(uint *)(*param_2 + iVar4);
      if (uVar3 < 0x80) {
        *(char *)(param_1 + uVar2) = (char)uVar3;
        if (uVar3 == 0) {
          *param_2 = 0;
          goto LAB_0000faee;
        }
        uVar3 = 1;
      }
      else if (param_4 - uVar2 < 4) {
        uVar3 = FUN_0000f9e8(auStack_2c,uVar3,param_5);
        if (uVar3 == 0xffffffff) goto LAB_0000faca;
        if (param_4 - uVar2 < uVar3) break;
        FUN_0000d8a4(param_1 + uVar2,auStack_2c,uVar3);
      }
      else {
        uVar3 = FUN_0000f9e8(param_1 + uVar2,uVar3,param_5);
        if (uVar3 == 0xffffffff) {
LAB_0000faca:
          *param_2 = *param_2 + iVar4;
          return uVar3;
        }
      }
      iVar1 = iVar1 + 1;
    }
    *param_2 = *param_2 + iVar4;
  }
LAB_0000faee:
  return uVar2;
}
