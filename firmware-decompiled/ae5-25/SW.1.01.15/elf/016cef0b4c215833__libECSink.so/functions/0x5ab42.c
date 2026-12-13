// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>
// 地址：0x5ab42
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<MediaAudioSinkCallbacks,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<MediaAudioSinkCallbacks>,
   OALAudioSink*>(std::_Sp_alloc_shared_tag<std::allocator<MediaAudioSinkCallbacks> >,
   OALAudioSink*&&) */

__shared_ptr<MediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<MediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>
          (__shared_ptr<MediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2> *this,undefined4 param_2
          ,type *param_3)

{
  OALAudioSink **ppOVar1;

  *(undefined4 *)this = 0;
  ppOVar1 = forward<OALAudioSink*>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,ppOVar1);
  _M_enable_shared_from_this_with<MediaAudioSinkCallbacks,MediaAudioSinkCallbacks>
            ((MediaAudioSinkCallbacks *)this);
  return this;
}
