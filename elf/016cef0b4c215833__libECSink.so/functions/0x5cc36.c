// 功能：创建对象并返回管理该对象的共享指针。
// 名称：make_shared<AudioRecordCallbacks,OALAudioSource*>
// 地址：0x5cc36
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<AudioRecordCallbacks> std::make_shared<AudioRecordCallbacks,
   OALAudioSource*>(OALAudioSource*&&) */

OALAudioSource ** std::make_shared<AudioRecordCallbacks,OALAudioSource*>(OALAudioSource **param_1)

{
  type *in_r1;
  allocator<AudioRecordCallbacks> aaStack_c [4];

  allocator<AudioRecordCallbacks>::allocator(aaStack_c);
  forward<OALAudioSource*>(in_r1);
  allocate_shared<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,OALAudioSource*>
            ((allocator *)param_1,(OALAudioSource **)aaStack_c);
  allocator<AudioRecordCallbacks>::~allocator(aaStack_c);
  return param_1;
}
