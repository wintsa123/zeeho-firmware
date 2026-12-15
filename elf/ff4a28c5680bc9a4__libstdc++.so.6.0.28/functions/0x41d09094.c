// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：egptr
// 地址：0x41d09094
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::egptr() const */

undefined4 __thiscall std::wstreambuf::egptr(wstreambuf *this)

{
  return *(undefined4 *)(this + 0xc);
}
