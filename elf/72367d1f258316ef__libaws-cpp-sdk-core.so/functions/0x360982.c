// 功能：构造 _Sp_ebo_helper 对象。
// 名称：_Sp_ebo_helper
// 地址：0x360982
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<DefaultAES_KeyWrapFactory>,
   true>::_Sp_ebo_helper(std::allocator<DefaultAES_KeyWrapFactory> const&) */

allocator *
std::_Sp_ebo_helper<0,std::allocator<DefaultAES_KeyWrapFactory>,true>::_Sp_ebo_helper
          (allocator *param_1)

{
  allocator<DefaultAES_KeyWrapFactory>::allocator(param_1);
  return param_1;
}
