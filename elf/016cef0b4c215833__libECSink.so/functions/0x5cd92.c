// 功能：实现 allocate_shared<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,OALAudioSource*>：初始化、分配或创建对象并建立所需关联；调用 std::allocator<AudioRecordCallbacks>, OALAudioSource*>、std::allocator<AudioRecordCallbacks>,OALAudioSource*>、shared_ptr<std::allocator<AudioR…
// 名称：allocate_shared<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,OALAudioSource*>
// 地址：0x5cd92
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<AudioRecordCallbacks> std::allocate_shared<AudioRecordCallbacks,
   std::allocator<AudioRecordCallbacks>, OALAudioSource*>(std::allocator<AudioRecordCallbacks>
   const&, OALAudioSource*&&) */

allocator *
std::allocate_shared<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,OALAudioSource*>
          (allocator *param_1,OALAudioSource **param_2)

{
  OALAudioSource **ppOVar1;
  type *in_r2;

  ppOVar1 = forward<OALAudioSource*>(in_r2);
  shared_ptr<AudioRecordCallbacks>::shared_ptr<std::allocator<AudioRecordCallbacks>,OALAudioSource*>
            ((shared_ptr<AudioRecordCallbacks> *)param_1,param_2,ppOVar1);
  return param_1;
}
