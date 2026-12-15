// 功能：构造 _List_const_iterator 对象。
// 名称：_List_const_iterator
// 地址：0x34ab7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_List_const_iterator<Aws::Utils::Array<unsigned char>
   >::_List_const_iterator(std::_List_iterator<Aws::Utils::Array<unsigned char> > const&) */

_List_const_iterator<Aws::Utils::Array<unsigned_char>> * __thiscall
std::_List_const_iterator<Aws::Utils::Array<unsigned_char>>::_List_const_iterator
          (_List_const_iterator<Aws::Utils::Array<unsigned_char>> *this,_List_iterator *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
