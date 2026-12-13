// 功能：构造 allocator 对象。
// 名称：allocator<MediaAudioSinkCallbacks>
// 地址：0x5b15c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,
   std::allocator<MediaAudioSinkCallbacks>, (__gnu_cxx::_Lock_policy)2>
   >::allocator<MediaAudioSinkCallbacks>(std::allocator<MediaAudioSinkCallbacks> const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>
::allocator<MediaAudioSinkCallbacks>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
