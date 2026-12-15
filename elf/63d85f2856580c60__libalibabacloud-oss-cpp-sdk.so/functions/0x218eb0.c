// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：_S_right
// 地址：0x218eb0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned long long, unsigned long long, std::_Identity<unsigned long long>,
   std::less<unsigned long long>, std::allocator<unsigned long long>
   >::_S_right(std::_Rb_tree_node_base*) */

undefined4
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::_S_right(_Rb_tree_node_base *param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
