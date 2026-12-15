// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QJsonDocument::QJsonDocument，根据条件分支处理，返回处理结果。
// 名称：FUN_415a41ae
// 地址：0x415a41ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QJsonDocument * FUN_415a41ae(QJsonDocument *param_1)

{
  QJsonDocument *this;

  if (param_1 == (QJsonDocument *)0x0) {
    this = operator_new(4);
    QJsonDocument::QJsonDocument(this);
  }
  else {
    this = operator_new(4);
    QJsonDocument::QJsonDocument(this,param_1);
  }
  return this;
}
