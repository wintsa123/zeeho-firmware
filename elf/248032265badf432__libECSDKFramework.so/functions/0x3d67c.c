// 功能：通过过程链接表转发对 Json::StreamWriter::~StreamWriter 的调用。
// 名称：~StreamWriter
// 地址：0x3d67c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall Json::StreamWriter::~StreamWriter(StreamWriter *this)

{
  ~StreamWriter(this);
  return;
}
