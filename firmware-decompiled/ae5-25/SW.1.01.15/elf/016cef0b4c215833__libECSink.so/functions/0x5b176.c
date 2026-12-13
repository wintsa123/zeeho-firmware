// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x5b176
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,
   std::allocator<MediaAudioSinkCallbacks>, (__gnu_cxx::_Lock_policy)2> >::~allocator() */

allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>
* __thiscall
std::
allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>
::~allocator(allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>
             *this)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>
  ::~new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>
                    *)this);
  return this;
}
