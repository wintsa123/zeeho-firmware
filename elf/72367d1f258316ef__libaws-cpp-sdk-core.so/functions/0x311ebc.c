// 功能：通过过程链接表转发对 std::ofstream::~ofstream 的调用。
// 名称：~ofstream
// 地址：0x311ebc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::ofstream::~ofstream(ofstream *this)

{
  ~ofstream(this);
  return;
}
