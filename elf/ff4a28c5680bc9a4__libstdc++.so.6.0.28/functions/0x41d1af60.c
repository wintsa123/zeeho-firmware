// 功能：返回表达式 *(undefined1 *)(*(int *)this + 0x28) 的值。
// 名称：options
// 地址：0x41d1af60
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::recursive_directory_iterator::options() const */

undefined1 __thiscall
std::filesystem::__cxx11::recursive_directory_iterator::options(recursive_directory_iterator *this)

{
  return *(undefined1 *)(*(int *)this + 0x28);
}
