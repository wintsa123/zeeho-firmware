// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QJsonArray::QJsonArray，根据条件分支处理，返回处理结果。
// 名称：FUN_415a4168
// 地址：0x415a4168
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QJsonArray * FUN_415a4168(QJsonArray *param_1)

{
  QJsonArray *this;

  if (param_1 == (QJsonArray *)0x0) {
    this = operator_new(8);
    QJsonArray::QJsonArray(this);
  }
  else {
    this = operator_new(8);
    QJsonArray::QJsonArray(this,param_1);
  }
  return this;
}
