// 功能：通过过程链接表转发对 std::ifstream::~ifstream 的调用。
// 名称：~ifstream
// 地址：0x2f7c60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  ~ifstream(this);
  return;
}
