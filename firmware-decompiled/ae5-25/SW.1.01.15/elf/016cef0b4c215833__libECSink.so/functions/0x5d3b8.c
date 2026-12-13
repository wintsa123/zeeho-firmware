// 功能：构造 allocator 对象。
// 名称：allocator<AudioRecordCallbacks>
// 地址：0x5d3b8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,
   std::allocator<AudioRecordCallbacks>, (__gnu_cxx::_Lock_policy)2>
   >::allocator<AudioRecordCallbacks>(std::allocator<AudioRecordCallbacks> const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>
::allocator<AudioRecordCallbacks>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
