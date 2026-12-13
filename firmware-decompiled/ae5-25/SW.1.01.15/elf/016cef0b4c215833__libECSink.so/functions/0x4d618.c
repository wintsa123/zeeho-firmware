// 功能：通过过程链接表转发对 std::_Sp_counted_ptr_inplace::_Impl::_M_alloc 的调用。
// 名称：_M_alloc
// 地址：0x4d618
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_alloc(_Impl *this)

{
  _M_alloc(this);
  return;
}
