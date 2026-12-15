// 功能：实现 _M_const_cast：处理相关业务逻辑；调用 _Rb_tree_iterator，返回处理结果。
// 名称：_M_const_cast
// 地址：0x244afa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_const_iterator<std::pair<long const, long> >::_M_const_cast() const */

undefined4 __thiscall
std::_Rb_tree_const_iterator<std::pair<long_const,long>>::_M_const_cast
          (_Rb_tree_const_iterator<std::pair<long_const,long>> *this)

{
  undefined4 local_c;

  _Rb_tree_iterator<std::pair<long_const,long>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<long_const,long>> *)&local_c,*(_Rb_tree_node_base **)this)
  ;
  return local_c;
}
