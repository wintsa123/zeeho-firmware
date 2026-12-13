// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x5b216
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<MediaAudioSinkCallbacks>, true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<MediaAudioSinkCallbacks>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<MediaAudioSinkCallbacks>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<MediaAudioSinkCallbacks>,true> *this)

{
  allocator<MediaAudioSinkCallbacks>::~allocator((allocator<MediaAudioSinkCallbacks> *)this);
  return this;
}
