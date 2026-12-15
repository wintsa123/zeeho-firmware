// 功能：通过过程链接表转发对 std::bitset::reference::~reference 的调用。
// 名称：~reference
// 地址：0x15f8d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::bitset<256u>::reference::~reference(reference *this)

{
  ~reference(this);
  return;
}
