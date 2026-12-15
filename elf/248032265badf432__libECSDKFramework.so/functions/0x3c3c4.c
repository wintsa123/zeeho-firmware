// 功能：通过过程链接表转发对 Json::Exception::~Exception 的调用。
// 名称：~Exception
// 地址：0x3c3c4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall Json::Exception::~Exception(Exception *this)

{
  ~Exception(this);
  return;
}
