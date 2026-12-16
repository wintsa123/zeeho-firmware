// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QSplitter::saveState、endl、FUN_41873c34，返回处理结果。
// 名称：operator<<
// 地址：0x418f519c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QTextStream&, QSplitter const&) */

QTextStream * operator<<(QTextStream *param_1,QSplitter *param_2)

{
  QTextStream *pQVar1;
  QSplitter *apQStack_14 [2];

  apQStack_14[0] = param_2;
  QSplitter::saveState();
  pQVar1 = (QTextStream *)QTextStream::operator<<(param_1,(QByteArray *)apQStack_14);
  endl(pQVar1);
  FUN_41873c34((QByteArray *)apQStack_14);
  return param_1;
}
