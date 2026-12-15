// 功能：构造 _Impl 对象。
// 名称：_Impl
// 地址：0x564f8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<VideoSinkCallbacks, std::allocator<VideoSinkCallbacks>,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_Impl(std::allocator<VideoSinkCallbacks>) */

_Impl * __thiscall
std::
_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_Impl(_Impl *this)

{
  _Sp_ebo_helper<0,std::allocator<VideoSinkCallbacks>,true>::_Sp_ebo_helper((allocator *)this);
  return this;
}
