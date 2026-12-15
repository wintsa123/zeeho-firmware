// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDateTime::~QDateTime、FUN_414d7bdc，读写参数对象字段，返回处理结果。
// 名称：FUN_414f8c58
// 地址：0x414f8c58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414f8c58(int param_1)

{
  QDateTime::~QDateTime((QDateTime *)(param_1 + 0xc));
  FUN_414d7bdc(param_1);
  return param_1;
}
