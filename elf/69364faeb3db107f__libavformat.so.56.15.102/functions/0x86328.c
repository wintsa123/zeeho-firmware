// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x25c。
// 名称：FUN_00086328
// 地址：0x86328
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00086328(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 600) = param_3;
  *(undefined4 *)(param_1 + 0x25c) = param_2;
  return;
}
