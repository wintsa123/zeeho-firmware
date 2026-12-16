// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<NavAudioSinkCallbacks>
// 地址：0x4b710
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<NavAudioSinkCallbacks>(allocator *param_1)

{
  allocator<NavAudioSinkCallbacks>(param_1);
  return;
}
