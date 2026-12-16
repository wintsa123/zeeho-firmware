// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x5b3cc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<NavAudioSinkCallbacks>, true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<NavAudioSinkCallbacks>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<NavAudioSinkCallbacks>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<NavAudioSinkCallbacks>,true> *this)

{
  allocator<NavAudioSinkCallbacks>::~allocator((allocator<NavAudioSinkCallbacks> *)this);
  return this;
}
