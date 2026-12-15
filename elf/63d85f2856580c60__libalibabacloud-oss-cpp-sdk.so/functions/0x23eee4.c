// 功能：_Rb_tree：返回起始迭代器。
// 名称：begin
// 地址：0x23eee4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<long, std::pair<long const, long>, std::_Select1st<std::pair<long const, long> >,
   std::less<long>, std::allocator<std::pair<long const, long> > >::begin() */

undefined4 __thiscall
std::
_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
::begin(_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
        *this)

{
  undefined4 local_c;

  _Rb_tree_iterator<std::pair<long_const,long>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<long_const,long>> *)&local_c,
             *(_Rb_tree_node_base **)(this + 0xc));
  return local_c;
}
