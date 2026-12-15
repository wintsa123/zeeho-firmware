// 功能：实现 textFromDateTime：处理相关业务逻辑；调用 QDateTimeEdit::textFromDateTime、QWidget::locale、QLocale::toString、QLocale::~QLocale，返回处理结果。
// 名称：textFromDateTime
// 地址：0x418cecc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::textFromDateTime(QDateTime const&) const */

QDateTime * QDateTimeEdit::textFromDateTime(QDateTime *param_1)

{
  QString aQStack_1c [8];

  QWidget::locale();
  QLocale::toString(param_1,aQStack_1c);
  QLocale::~QLocale((QLocale *)aQStack_1c);
  return param_1;
}
