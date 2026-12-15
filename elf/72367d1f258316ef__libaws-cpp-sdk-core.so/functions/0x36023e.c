// 功能：构造 _Sp_ebo_helper 对象。
// 名称：_Sp_ebo_helper
// 地址：0x36023e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<DefaultCRC32CFactory>,
   true>::_Sp_ebo_helper(std::allocator<DefaultCRC32CFactory> const&) */

allocator *
std::_Sp_ebo_helper<0,std::allocator<DefaultCRC32CFactory>,true>::_Sp_ebo_helper(allocator *param_1)

{
  allocator<DefaultCRC32CFactory>::allocator(param_1);
  return param_1;
}
