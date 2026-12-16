// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1001，返回处理结果。
// 名称：FUN_419802fc
// 地址：0x419802fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_419802fc(int param_1)

{
  return (~*(uint *)(param_1 + 0xe8) & 0x1001) == 0;
}
