// 功能：构造 _Sp_ebo_helper 对象。
// 名称：_Sp_ebo_helper
// 地址：0x184688
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<int>, true>::_Sp_ebo_helper(std::allocator<int> const&) */

allocator * std::_Sp_ebo_helper<0,std::allocator<int>,true>::_Sp_ebo_helper(allocator *param_1)

{
  allocator<int>::allocator(param_1);
  return param_1;
}
