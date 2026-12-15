// 功能：析构 CJsonObject 对象。
// 名称：~CJsonObject
// 地址：0x16fec
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::~CJsonObject() */

CJsonObject * __thiscall neb::CJsonObject::~CJsonObject(CJsonObject *this)

{
  ~CJsonObject(this);
  operator_delete(this);
  return this;
}
