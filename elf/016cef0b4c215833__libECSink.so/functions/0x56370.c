// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<OALVideoSink*>
// 地址：0x56370
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<VideoSinkCallbacks, std::allocator<VideoSinkCallbacks>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<OALVideoSink*>(std::allocator<VideoSinkCallbacks>,
   OALVideoSink*&&) */

_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<OALVideoSink*>
          (_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  VideoSinkCallbacks *pVVar1;
  OALVideoSink **ppOVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00074754;
  allocator<VideoSinkCallbacks>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<VideoSinkCallbacks>::~allocator((allocator<VideoSinkCallbacks> *)aaStack_14);
  pVVar1 = (VideoSinkCallbacks *)_M_ptr(this);
  ppOVar2 = forward<OALVideoSink*>(param_3);
  allocator_traits<std::allocator<VideoSinkCallbacks>>::construct<VideoSinkCallbacks,OALVideoSink*>
            (param_2,pVVar1,ppOVar2);
  return this;
}
