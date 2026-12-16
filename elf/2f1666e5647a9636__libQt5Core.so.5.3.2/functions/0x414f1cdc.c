// 功能：实现 toString：处理相关业务逻辑；调用 QTime::toString、QLocale::system、QLocale::toString、QLocale::~QLocale，返回处理结果。
// 名称：toString
// 地址：0x414f1cdc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::toString(QString const&) const */

QString * QTime::toString(QString *param_1)

{
  QLocale aQStack_1c [8];

  QLocale::system(aQStack_1c);
  QLocale::toString((QTime *)param_1,(QString *)aQStack_1c);
  QLocale::~QLocale(aQStack_1c);
  return param_1;
}
