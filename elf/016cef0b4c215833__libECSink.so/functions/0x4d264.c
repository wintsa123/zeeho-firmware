// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<MediaAudioSinkCallbacks>
// 地址：0x4d264
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<MediaAudioSinkCallbacks>(allocator *param_1)

{
  allocator<MediaAudioSinkCallbacks>(param_1);
  return;
}
