// 功能：析构 QXmlDefaultHandler 对象。
// 名称：~QXmlDefaultHandler
// 地址：0x226f6
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlDefaultHandler::~QXmlDefaultHandler() */

QXmlDefaultHandler * __thiscall QXmlDefaultHandler::~QXmlDefaultHandler(QXmlDefaultHandler *this)

{
  ~QXmlDefaultHandler(this);
  operator_delete(this);
  return this;
}
