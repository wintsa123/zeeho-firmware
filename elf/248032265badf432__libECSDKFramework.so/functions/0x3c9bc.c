// 功能：通过过程链接表转发对 Json::Reader::~Reader 的调用。
// 名称：~Reader
// 地址：0x3c9bc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall Json::Reader::~Reader(Reader *this)

{
  ~Reader(this);
  return;
}
