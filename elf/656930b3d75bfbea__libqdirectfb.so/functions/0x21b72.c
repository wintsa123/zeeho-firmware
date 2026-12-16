// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_00020508、FUN_0001a094、FUN_0001f1d4，根据条件分支处理。
// 名称：FUN_00021b72
// 地址：0x21b72
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_00021b72(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;

  puVar3 = (uint *)*param_1;
  if (1 < *puVar3) {
    uVar2 = puVar3[2];
    uVar1 = QListData::detach((int)param_1);
    iVar4 = *param_1;
    FUN_00020508(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                 puVar3 + uVar2 + 4);
    iVar4 = FUN_0001a094(uVar1);
    if (iVar4 == 0) {
      FUN_0001f1d4(uVar1);
      return;
    }
  }
  return;
}
