// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：eback
// 地址：0x41d0908c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::eback() const */

undefined4 __thiscall std::wstreambuf::eback(wstreambuf *this)

{
  return *(undefined4 *)(this + 4);
}
