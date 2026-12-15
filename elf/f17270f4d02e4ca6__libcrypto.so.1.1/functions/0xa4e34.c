// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_000a4e34
// 地址：0xa4e34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000a4e34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x28) = param_3;
  *(undefined4 *)(param_1 + 0x2c) = param_4;
  return;
}
