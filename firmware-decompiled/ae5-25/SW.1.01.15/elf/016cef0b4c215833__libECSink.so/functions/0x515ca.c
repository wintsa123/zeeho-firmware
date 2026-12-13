// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x515ca
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<OALController>, true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<OALController>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<OALController>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<OALController>,true> *this)

{
  allocator<OALController>::~allocator((allocator<OALController> *)this);
  return this;
}
