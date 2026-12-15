// 功能：实现 toPercentEncoding：处理相关业务逻辑；调用 QUrl::toPercentEncoding、QString::toUtf8_helper、QByteArray::toPercentEncoding、FUN_414d7bbc，返回处理结果。
// 名称：toPercentEncoding
// 地址：0x415651d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::toPercentEncoding(QString const&, QByteArray const&, QByteArray const&) */

QString * QUrl::toPercentEncoding(QString *param_1,QByteArray *param_2,QByteArray *param_3)

{
  QString aQStack_1c [8];

  QString::toUtf8_helper(aQStack_1c,(QString *)param_2);
  QByteArray::toPercentEncoding((QByteArray *)param_1,(QByteArray *)aQStack_1c,(char)param_3);
  FUN_414d7bbc(aQStack_1c);
  return param_1;
}
