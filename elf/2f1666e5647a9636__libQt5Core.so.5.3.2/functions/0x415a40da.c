// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QJsonValue::QJsonValue，根据条件分支处理，返回处理结果。
// 名称：FUN_415a40da
// 地址：0x415a40da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QJsonValue * FUN_415a40da(QJsonValue *param_1)

{
  QJsonValue *this;

  if (param_1 == (QJsonValue *)0x0) {
    this = operator_new(0x10);
    QJsonValue::QJsonValue(this,0);
  }
  else {
    this = operator_new(0x10);
    QJsonValue::QJsonValue(this,param_1);
  }
  return this;
}
