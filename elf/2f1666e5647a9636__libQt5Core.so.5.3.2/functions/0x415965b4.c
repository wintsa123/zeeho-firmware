// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc、QJsonObject::~QJsonObject、FUN_414d5726，读写参数对象字段，返回处理结果。
// 名称：FUN_415965b4
// 地址：0x415965b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415965b4(int param_1)

{
  FUN_414d7bdc(param_1 + 0x24);
  QJsonObject::~QJsonObject((QJsonObject *)(param_1 + 0x1c));
  FUN_414d5726(param_1 + 0x10);
  FUN_414d7bdc(param_1 + 0xc);
  FUN_414d7bdc(param_1 + 8);
  FUN_414d7bdc(param_1 + 4);
  return param_1;
}
