// 功能：实现 _M_alloc：初始化、分配或创建对象并建立所需关联；调用 _Impl::_M_alloc、_S_get。
// 名称：_M_alloc
// 地址：0x5be5c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks, std::allocator<MediaAudioSinkCallbacks>,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc() */

undefined4 __thiscall
std::
_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_alloc(_Impl *this)

{
  undefined4 uVar1;

  uVar1 = _Sp_ebo_helper<0,std::allocator<MediaAudioSinkCallbacks>,true>::_S_get
                    ((_Sp_ebo_helper *)this);
  return uVar1;
}
