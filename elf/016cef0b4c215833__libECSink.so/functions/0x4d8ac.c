// 功能：通过过程链接表转发对 std::_Sp_counted_ptr_inplace::_Impl::~_Impl 的调用。
// 名称：~_Impl
// 地址：0x4d8ac
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>
::_Impl::~_Impl(_Impl *this)

{
  ~_Impl(this);
  return;
}
