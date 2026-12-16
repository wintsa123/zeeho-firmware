// 功能：通过过程链接表转发对 std::ostrstream::~ostrstream 的调用。
// 名称：~ostrstream
// 地址：0x41c97c08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::ostrstream::~ostrstream(ostrstream *this)

{
  ~ostrstream(this);
  return;
}
