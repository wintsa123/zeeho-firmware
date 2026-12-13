// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x5b4dc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,
   std::allocator<MediaAudioSinkCallbacks>, (__gnu_cxx::_Lock_policy)2> >::~new_allocator() */

new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>
* __thiscall
__gnu_cxx::
new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>
::~new_allocator(new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>
                 *this)

{
  return this;
}
