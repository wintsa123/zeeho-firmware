// 功能：构造 _Sp_ebo_helper 对象。
// 名称：_Sp_ebo_helper
// 地址：0x3dfa34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>,
   true>::_Sp_ebo_helper(std::allocator<Aws::Config::EC2InstanceProfileConfigLoader> const&) */

allocator *
std::_Sp_ebo_helper<0,std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>,true>::
_Sp_ebo_helper(allocator *param_1)

{
  allocator<Aws::Config::EC2InstanceProfileConfigLoader>::allocator(param_1);
  return param_1;
}
