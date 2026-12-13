// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<VideoSinkCallbacks>,OALVideoSink*>
// 地址：0x55b94
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<VideoSinkCallbacks>::shared_ptr<std::allocator<VideoSinkCallbacks>,
   OALVideoSink*>(std::_Sp_alloc_shared_tag<std::allocator<VideoSinkCallbacks> >, OALVideoSink*&&)
    */

shared_ptr<VideoSinkCallbacks> * __thiscall
std::shared_ptr<VideoSinkCallbacks>::shared_ptr<std::allocator<VideoSinkCallbacks>,OALVideoSink*>
          (shared_ptr<VideoSinkCallbacks> *this,undefined4 param_2,type *param_3)

{
  OALVideoSink **ppOVar1;

  ppOVar1 = forward<OALVideoSink*>(param_3);
  __shared_ptr<VideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<VideoSinkCallbacks>,OALVideoSink*>
            ((__shared_ptr<VideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2> *)this,param_2,ppOVar1);
  return this;
}
