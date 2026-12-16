// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::~QVariant、FUN_414d7bdc，读写参数对象字段，返回处理结果。
// 名称：FUN_415a99ba
// 地址：0x415a99ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415a99ba(int param_1)

{
  QVariant::~QVariant((QVariant *)(param_1 + 8));
  FUN_414d7bdc(param_1);
  return param_1;
}
