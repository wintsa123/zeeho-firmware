// 功能：通过过程链接表转发对 std::_Deque_base::~_Deque_base 的调用。
// 名称：~_Deque_base
// 地址：0x2f54c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
~_Deque_base(_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
             *this)

{
  ~_Deque_base(this);
  return;
}
