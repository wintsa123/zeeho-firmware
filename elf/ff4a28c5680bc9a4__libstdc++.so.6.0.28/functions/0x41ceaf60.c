// 功能：读取并返回 this 偏移 0x7c 处的字段。
// 名称：rdbuf
// 地址：0x41ceaf60
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::rdbuf() const */

undefined4 __thiscall std::wios::rdbuf(wios *this)

{
  return *(undefined4 *)(this + 0x7c);
}
