// 功能：功能未能确认。
// 名称：allocate_shared<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,OALAudioSink*>
// 地址：0x5a702
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<NavAudioSinkCallbacks> std::allocate_shared<NavAudioSinkCallbacks,
   std::allocator<NavAudioSinkCallbacks>, OALAudioSink*>(std::allocator<NavAudioSinkCallbacks>
   const&, OALAudioSink*&&) */

allocator *
std::allocate_shared<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,OALAudioSink*>
          (allocator *param_1,OALAudioSink **param_2)

{
  OALAudioSink **ppOVar1;
  type *in_r2;

  ppOVar1 = forward<OALAudioSink*>(in_r2);
  shared_ptr<NavAudioSinkCallbacks>::shared_ptr<std::allocator<NavAudioSinkCallbacks>,OALAudioSink*>
            ((shared_ptr<NavAudioSinkCallbacks> *)param_1,param_2,ppOVar1);
  return param_1;
}
