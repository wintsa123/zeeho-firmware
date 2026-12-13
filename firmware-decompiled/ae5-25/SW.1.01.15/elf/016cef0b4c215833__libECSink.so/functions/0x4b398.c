// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::max_size 的调用。
// 名称：max_size
// 地址：0x4b398
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::
     new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>
     ::max_size(void)

{
  max_size();
  return;
}
