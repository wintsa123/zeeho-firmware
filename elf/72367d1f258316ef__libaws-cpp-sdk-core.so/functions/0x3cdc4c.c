// 功能：reverse_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3cdc4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::reverse_iterator<char const*>::TEMPNAMEPLACEHOLDERVALUE() */

reverse_iterator<char_const*> * __thiscall
std::reverse_iterator<char_const*>::operator++(reverse_iterator<char_const*> *this)

{
  *(int *)this = *(int *)this + -1;
  return this;
}
