// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<AudioRecordCallbacks>
// 地址：0x4bb0c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<AudioRecordCallbacks>(allocator *param_1)

{
  allocator<AudioRecordCallbacks>(param_1);
  return;
}
