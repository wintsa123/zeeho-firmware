// 功能：通过过程链接表转发对 std::streambuf::~streambuf 的调用。
// 名称：~streambuf
// 地址：0x15c460
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::streambuf::~streambuf(streambuf *this)

{
  ~streambuf(this);
  return;
}
