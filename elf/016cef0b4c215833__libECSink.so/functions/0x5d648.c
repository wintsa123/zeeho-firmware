// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AudioRecordCallbacks,OALAudioSource*>
// 地址：0x5d648
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AudioRecordCallbacks>
   >::construct<AudioRecordCallbacks, OALAudioSource*>(std::allocator<AudioRecordCallbacks>&,
   AudioRecordCallbacks*, OALAudioSource*&&) */

void std::allocator_traits<std::allocator<AudioRecordCallbacks>>::
     construct<AudioRecordCallbacks,OALAudioSource*>
               (allocator *param_1,AudioRecordCallbacks *param_2,OALAudioSource **param_3)

{
  OALAudioSource **ppOVar1;

  ppOVar1 = forward<OALAudioSource*>((type *)param_3);
  __gnu_cxx::new_allocator<AudioRecordCallbacks>::construct<AudioRecordCallbacks,OALAudioSource*>
            ((new_allocator<AudioRecordCallbacks> *)param_1,param_2,ppOVar1);
  return;
}
