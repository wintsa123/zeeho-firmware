// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<AudioRecordCallbacks>
// 地址：0x5da66
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AudioRecordCallbacks>
   >::destroy<AudioRecordCallbacks>(std::allocator<AudioRecordCallbacks>&, AudioRecordCallbacks*) */

void std::allocator_traits<std::allocator<AudioRecordCallbacks>>::destroy<AudioRecordCallbacks>
               (allocator *param_1,AudioRecordCallbacks *param_2)

{
  __gnu_cxx::new_allocator<AudioRecordCallbacks>::destroy<AudioRecordCallbacks>
            ((new_allocator<AudioRecordCallbacks> *)param_1,param_2);
  return;
}
