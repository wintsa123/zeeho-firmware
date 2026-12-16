// 功能：_Rb_tree：返回尾后迭代器。
// 名称：end
// 地址：0x23ef06
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<long, std::pair<long const, long>, std::_Select1st<std::pair<long const, long> >,
   std::less<long>, std::allocator<std::pair<long const, long> > >::end() */

undefined4 __thiscall
std::
_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
::end(_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
      *this)

{
  undefined4 local_c;

  _Rb_tree_iterator<std::pair<long_const,long>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<long_const,long>> *)&local_c,
             (_Rb_tree_node_base *)(this + 4));
  return local_c;
}
