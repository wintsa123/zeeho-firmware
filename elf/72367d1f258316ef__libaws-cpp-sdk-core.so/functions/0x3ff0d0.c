// 功能：解引用 move_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x3ff0d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<aws_host_address*>::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::move_iterator<aws_host_address*>::operator*(move_iterator<aws_host_address*> *this)

{
  return *(undefined4 *)this;
}
