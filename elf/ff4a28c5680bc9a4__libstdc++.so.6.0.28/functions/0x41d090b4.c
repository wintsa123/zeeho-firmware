// 功能：读取并返回 this 偏移 0x18 处的字段。
// 名称：epptr
// 地址：0x41d090b4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::epptr() const */

undefined4 __thiscall std::wstreambuf::epptr(wstreambuf *this)

{
  return *(undefined4 *)(this + 0x18);
}
