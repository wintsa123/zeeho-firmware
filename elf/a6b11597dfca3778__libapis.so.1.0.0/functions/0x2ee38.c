// 功能：通过过程链接表转发对 neb::CJsonObject::~CJsonObject 的调用。
// 名称：~CJsonObject
// 地址：0x2ee38
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall neb::CJsonObject::~CJsonObject(CJsonObject *this)

{
  ~CJsonObject(this);
  return;
}
