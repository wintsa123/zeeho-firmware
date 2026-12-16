// 功能：析构 QMetaObjectBuilder 对象。
// 名称：~QMetaObjectBuilder
// 地址：0x415a56d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::~QMetaObjectBuilder() */

QMetaObjectBuilder * __thiscall QMetaObjectBuilder::~QMetaObjectBuilder(QMetaObjectBuilder *this)

{
  ~QMetaObjectBuilder(this);
  operator_delete(this);
  return this;
}
