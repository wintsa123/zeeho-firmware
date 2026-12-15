// 功能：析构 QXmlLocator 对象。
// 名称：~QXmlLocator
// 地址：0x2332e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlLocator::~QXmlLocator() */

QXmlLocator * __thiscall QXmlLocator::~QXmlLocator(QXmlLocator *this)

{
  ~QXmlLocator(this);
  operator_delete(this);
  return this;
}
