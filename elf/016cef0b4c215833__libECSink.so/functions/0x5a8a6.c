// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>
// 地址：0x5a8a6
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<MediaAudioSinkCallbacks>::shared_ptr<std::allocator<MediaAudioSinkCallbacks>,
   OALAudioSink*>(std::_Sp_alloc_shared_tag<std::allocator<MediaAudioSinkCallbacks> >,
   OALAudioSink*&&) */

shared_ptr<MediaAudioSinkCallbacks> * __thiscall
std::shared_ptr<MediaAudioSinkCallbacks>::
shared_ptr<std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>
          (shared_ptr<MediaAudioSinkCallbacks> *this,undefined4 param_2,type *param_3)

{
  OALAudioSink **ppOVar1;

  ppOVar1 = forward<OALAudioSink*>(param_3);
  __shared_ptr<MediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>
            ((__shared_ptr<MediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2> *)this,param_2,
             ppOVar1);
  return this;
}
