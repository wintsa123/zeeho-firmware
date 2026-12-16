// 功能：通过过程链接表转发对 std::ios_base::failure[abi:cxx11]::~failure 的调用。
// 名称：~failure
// 地址：0x41c98e00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::ios_base::failure[abi:cxx11]::~failure(failure_abi_cxx11_ *this)

{
  ~failure(this);
  return;
}
