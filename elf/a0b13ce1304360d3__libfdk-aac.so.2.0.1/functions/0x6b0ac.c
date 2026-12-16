// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x444。
// 名称：FUN_0006b0ac
// 地址：0x6b0ac
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0006b0ac(int param_1)

{
  **(undefined4 **)(param_1 + 0x444) = 0;
  return;
}
