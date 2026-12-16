// 功能：调用 _S_key 并返回其结果。
// 名称：_S_key
// 地址：0x219244
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned long long, unsigned long long, std::_Identity<unsigned long long>,
   std::less<unsigned long long>, std::allocator<unsigned long long>
   >::_S_key(std::_Rb_tree_node_base const*) */

undefined4
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::_S_key(_Rb_tree_node_base *param_1)

{
  undefined4 uVar1;

  uVar1 = _S_key((_Rb_tree_node *)param_1);
  return uVar1;
}
