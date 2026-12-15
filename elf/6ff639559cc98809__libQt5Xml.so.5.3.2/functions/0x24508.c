// 功能：析构 QXmlSimpleReader 对象。
// 名称：~QXmlSimpleReader
// 地址：0x24508
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::~QXmlSimpleReader() */

QXmlSimpleReader * __thiscall QXmlSimpleReader::~QXmlSimpleReader(QXmlSimpleReader *this)

{
  ~QXmlSimpleReader(this);
  operator_delete(this);
  return this;
}
