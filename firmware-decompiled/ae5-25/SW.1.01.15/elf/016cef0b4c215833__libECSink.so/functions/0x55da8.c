// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<VideoSinkCallbacks>,OALVideoSink*>
// 地址：0x55da8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<VideoSinkCallbacks,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<VideoSinkCallbacks>,
   OALVideoSink*>(std::_Sp_alloc_shared_tag<std::allocator<VideoSinkCallbacks> >, OALVideoSink*&&)
    */

__shared_ptr<VideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<VideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<VideoSinkCallbacks>,OALVideoSink*>
          (__shared_ptr<VideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2> *this,undefined4 param_2,
          type *param_3)

{
  OALVideoSink **ppOVar1;

  *(undefined4 *)this = 0;
  ppOVar1 = forward<OALVideoSink*>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,OALVideoSink*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,ppOVar1);
  _M_enable_shared_from_this_with<VideoSinkCallbacks,VideoSinkCallbacks>((VideoSinkCallbacks *)this)
  ;
  return this;
}
