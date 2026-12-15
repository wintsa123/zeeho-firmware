// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x5633e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<VideoSinkCallbacks>, true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<VideoSinkCallbacks>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<VideoSinkCallbacks>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<VideoSinkCallbacks>,true> *this)

{
  allocator<VideoSinkCallbacks>::~allocator((allocator<VideoSinkCallbacks> *)this);
  return this;
}
