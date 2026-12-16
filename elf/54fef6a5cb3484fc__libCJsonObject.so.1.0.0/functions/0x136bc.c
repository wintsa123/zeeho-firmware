// 功能：通过过程链接表转发对 neb::CJsonObject::~CJsonObject 的调用。
// 名称：~CJsonObject
// 地址：0x136bc
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall neb::CJsonObject::~CJsonObject(CJsonObject *this)

{
  ~CJsonObject(this);
  return;
}
