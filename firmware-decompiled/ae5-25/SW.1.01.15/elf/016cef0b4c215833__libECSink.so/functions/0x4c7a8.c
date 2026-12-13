// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x4c7a8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>
::~allocator(allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>
             *this)

{
  ~allocator(this);
  return;
}
