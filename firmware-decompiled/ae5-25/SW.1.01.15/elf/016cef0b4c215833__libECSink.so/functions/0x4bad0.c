// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,OALAudioSource*>
// 地址：0x4bad0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::allocate_shared<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,OALAudioSource*>
               (allocator *param_1,OALAudioSource **param_2)

{
  allocate_shared<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,OALAudioSource*>
            (param_1,param_2);
  return;
}
