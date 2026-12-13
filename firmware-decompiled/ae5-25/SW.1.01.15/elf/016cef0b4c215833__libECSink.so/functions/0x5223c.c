// 功能：原样返回传入的 param_1。
// 名称：_S_get
// 地址：0x5223c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<OALController>, true>::_S_get(std::_Sp_ebo_helper<0,
   std::allocator<OALController>, true>&) */

_Sp_ebo_helper *
std::_Sp_ebo_helper<0,std::allocator<OALController>,true>::_S_get(_Sp_ebo_helper *param_1)

{
  return param_1;
}
