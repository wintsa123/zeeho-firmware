// 功能：析构 QXmlStreamEntityResolver 对象。
// 名称：~QXmlStreamEntityResolver
// 地址：0x415d1368
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamEntityResolver::~QXmlStreamEntityResolver() */

QXmlStreamEntityResolver * __thiscall
QXmlStreamEntityResolver::~QXmlStreamEntityResolver(QXmlStreamEntityResolver *this)

{
  ~QXmlStreamEntityResolver(this);
  operator_delete(this);
  return this;
}
