// 功能：构造 _Rb_tree_const_iterator 对象。
// 名称：_Rb_tree_const_iterator
// 地址：0x2189d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_const_iterator<unsigned long
   long>::_Rb_tree_const_iterator(std::_Rb_tree_iterator<unsigned long long> const&) */

_Rb_tree_const_iterator<unsigned_long_long> * __thiscall
std::_Rb_tree_const_iterator<unsigned_long_long>::_Rb_tree_const_iterator
          (_Rb_tree_const_iterator<unsigned_long_long> *this,_Rb_tree_iterator *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
