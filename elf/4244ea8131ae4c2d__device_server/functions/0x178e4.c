// 功能：通过过程链接表转发对 std::fstream::~fstream 的调用。
// 名称：~fstream
// 地址：0x178e4
// 组件：device_server
// 反编译器：Ghidra 12.2

void __thiscall std::fstream::~fstream(fstream *this)

{
  ~fstream(this);
  return;
}
