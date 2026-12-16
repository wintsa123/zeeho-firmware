// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002dd6e，读写参数对象字段。
// 名称：FUN_00064f84
// 地址：0x64f84
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00064f84(int param_1)

{
  FUN_0002dd6e(param_1 + 0x48);
  FUN_0002dd6e(param_1 + 0x74);
  FUN_0002dd6e(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  return;
}
