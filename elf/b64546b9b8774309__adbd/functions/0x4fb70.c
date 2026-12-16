// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c2a0、FUN_0004fb3c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004fb70
// 地址：0x4fb70
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004fb70(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002c2a0(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0x15) {
    uVar2 = *(undefined4 *)(param_1 + 0x14);
  }
  else {
    iVar1 = FUN_0004fb3c(param_1);
    if (((iVar1 == 0) || (*(int *)(param_1 + 0x14) == 0)) || (**(int **)(param_1 + 0x14) != 4)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
    }
  }
  return uVar2;
}
