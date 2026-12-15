// 功能：返回表达式 *(undefined1 *)(*(int *)this + 0x29) 的值。
// 名称：recursion_pending
// 地址：0x41d2b5e0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::recursive_directory_iterator::recursion_pending() const */

undefined1 __thiscall
std::filesystem::recursive_directory_iterator::recursion_pending(recursive_directory_iterator *this)

{
  return *(undefined1 *)(*(int *)this + 0x29);
}
