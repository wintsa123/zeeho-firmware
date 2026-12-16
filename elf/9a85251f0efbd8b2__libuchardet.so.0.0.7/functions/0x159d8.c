// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_000159d8
// 地址：0x159d8
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void FUN_000159d8(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  return;
}
