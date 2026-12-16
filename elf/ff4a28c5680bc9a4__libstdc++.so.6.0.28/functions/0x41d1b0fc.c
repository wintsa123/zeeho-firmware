// 功能：recursive_directory_iterator：禁用 recursion_pending。
// 名称：disable_recursion_pending
// 地址：0x41d1b0fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::recursive_directory_iterator::disable_recursion_pending() */

void __thiscall
std::filesystem::__cxx11::recursive_directory_iterator::disable_recursion_pending
          (recursive_directory_iterator *this)

{
  *(undefined1 *)(*(int *)this + 0x29) = 0;
  return;
}
