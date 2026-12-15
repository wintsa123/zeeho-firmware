// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414dac86、QDateTime::~QDateTime，读写参数对象字段，返回处理结果。
// 名称：FUN_41572f0c
// 地址：0x41572f0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41572f0c(int param_1)

{
  FUN_414dac86(param_1 + 0x10);
  QDateTime::~QDateTime((QDateTime *)(param_1 + 0xc));
  return param_1;
}
