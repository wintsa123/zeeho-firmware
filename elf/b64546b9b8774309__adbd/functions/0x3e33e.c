// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003da2a、FUN_0003da48，读写参数对象字段。
// 名称：FUN_0003e33e
// 地址：0x3e33e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0003e33e(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0003da2a(*(undefined4 *)(param_1 + 0x24),0xf);
  FUN_0003da48(param_1,uVar1);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x18);
  return;
}
