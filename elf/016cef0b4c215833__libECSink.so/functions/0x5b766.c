// 功能：构造 _Sp_ebo_helper 对象。
// 名称：_Sp_ebo_helper
// 地址：0x5b766
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<MediaAudioSinkCallbacks>,
   true>::_Sp_ebo_helper(std::allocator<MediaAudioSinkCallbacks> const&) */

allocator *
std::_Sp_ebo_helper<0,std::allocator<MediaAudioSinkCallbacks>,true>::_Sp_ebo_helper
          (allocator *param_1)

{
  allocator<MediaAudioSinkCallbacks>::allocator(param_1);
  return param_1;
}
