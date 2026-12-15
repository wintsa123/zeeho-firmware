// 功能：通过过程链接表转发对 std::stringbuf::~stringbuf 的调用。
// 名称：~stringbuf
// 地址：0x41c96aac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  ~stringbuf(this);
  return;
}
