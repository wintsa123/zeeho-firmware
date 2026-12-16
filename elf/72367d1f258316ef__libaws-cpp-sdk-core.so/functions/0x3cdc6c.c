// 功能：解引用 reverse_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x3cdc6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::reverse_iterator<char const*>::TEMPNAMEPLACEHOLDERVALUE() const */

int __thiscall std::reverse_iterator<char_const*>::operator*(reverse_iterator<char_const*> *this)

{
  return *(int *)this + -1;
}
