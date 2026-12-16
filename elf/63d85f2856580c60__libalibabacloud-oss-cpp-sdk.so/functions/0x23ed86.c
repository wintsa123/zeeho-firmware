// 功能：构造 _Rb_tree_const_iterator 对象。
// 名称：_Rb_tree_const_iterator
// 地址：0x23ed86
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_const_iterator<std::pair<long const, long>
   >::_Rb_tree_const_iterator(std::_Rb_tree_iterator<std::pair<long const, long> > const&) */

_Rb_tree_const_iterator<std::pair<long_const,long>> * __thiscall
std::_Rb_tree_const_iterator<std::pair<long_const,long>>::_Rb_tree_const_iterator
          (_Rb_tree_const_iterator<std::pair<long_const,long>> *this,_Rb_tree_iterator *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
