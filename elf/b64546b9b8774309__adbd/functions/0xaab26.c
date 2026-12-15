// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a054，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000aab26
// 地址：0xaab26
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000aab26(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(iVar1 + 4) != 0) {
      FUN_0002a054(*(undefined4 *)(iVar1 + 4));
    }
    FUN_0002a054(iVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    uVar2 = 1;
  }
  return uVar2;
}
