// 功能：实现 arg：处理相关业务逻辑；调用 QString::arg、QString::multiArg，返回处理结果。
// 名称：arg
// 地址：0x2a99e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::arg(QString const&, QString const&) const */

QString * QString::arg(QString *param_1,QString *param_2)

{
  QString::multiArg((int)param_1,(QString **)param_2);
  return param_1;
}
