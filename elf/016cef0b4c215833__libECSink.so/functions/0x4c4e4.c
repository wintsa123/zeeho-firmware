// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<AudioRecordCallbacks>
// 地址：0x4c4e4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<AudioRecordCallbacks>>::destroy<AudioRecordCallbacks>
               (allocator *param_1,AudioRecordCallbacks *param_2)

{
  destroy<AudioRecordCallbacks>(param_1,param_2);
  return;
}
