// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a7d4、FUN_0009c3ae、FUN_0009c450、FUN_0008a7e8，操作全局量 DAT_000d920c、DAT_000d9204，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008a560
// 地址：0x8a560
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0008a560(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
    uVar1 = 0;
    if (DAT_000d920c != 0) {
      uVar1 = FUN_0008a560(DAT_000d920c);
    }
    if (DAT_000d9204 != 0) {
      uVar2 = FUN_0008a560(DAT_000d9204);
      uVar1 = uVar1 | uVar2;
    }
    piVar3 = (int *)FUN_0008a7d4();
    for (iVar5 = *piVar3; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x38)) {
      if (*(int *)(iVar5 + 0x4c) < 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_0009c3ae(iVar5);
      }
      if (*(int *)(iVar5 + 0x14) != *(int *)(iVar5 + 0x1c)) {
        uVar2 = FUN_0008a560(iVar5);
        uVar1 = uVar1 | uVar2;
      }
      if (iVar4 != 0) {
        FUN_0009c450(iVar5);
      }
    }
    FUN_0008a7e8();
  }
  else {
    iVar5 = param_1;
    if (*(int *)(param_1 + 0x4c) < 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0009c3ae();
    }
    if ((*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x1c)) &&
       ((**(code **)(param_1 + 0x24))(param_1,0,0,*(code **)(param_1 + 0x24),iVar5,param_2),
       *(int *)(param_1 + 0x14) == 0)) {
      if (iVar4 != 0) {
        FUN_0009c450(param_1);
      }
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
      iVar5 = *(int *)(param_1 + 4) - *(int *)(param_1 + 8);
      (**(code **)(param_1 + 0x28))(param_1,*(code **)(param_1 + 0x28),iVar5,iVar5 >> 0x1f,1);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    uVar1 = 0;
    if (iVar4 != 0) {
      uVar1 = 0;
      FUN_0009c450(param_1);
    }
  }
  return uVar1;
}
