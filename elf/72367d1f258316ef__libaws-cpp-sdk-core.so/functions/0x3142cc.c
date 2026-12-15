// 功能：构造 _Sp_ebo_helper 对象。
// 名称：_Sp_ebo_helper
// 地址：0x3142cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<std::__cxx11::stringstream >,
   true>::_Sp_ebo_helper(std::allocator<std::__cxx11::stringstream > const&) */

allocator *
std::_Sp_ebo_helper<0,std::allocator<std::__cxx11::stringstream>,true>::_Sp_ebo_helper
          (allocator *param_1)

{
  allocator<std::__cxx11::stringstream>::allocator(param_1);
  return param_1;
}
