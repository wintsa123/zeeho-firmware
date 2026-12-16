// 功能：构造 _List_const_iterator 对象。
// 名称：_List_const_iterator
// 地址：0xc11e2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_List_const_iterator<std::pair<char, char const*>
   >::_List_const_iterator(std::_List_iterator<std::pair<char, char const*> > const&) */

_List_const_iterator<std::pair<char,char_const*>> * __thiscall
std::_List_const_iterator<std::pair<char,char_const*>>::_List_const_iterator
          (_List_const_iterator<std::pair<char,char_const*>> *this,_List_iterator *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
