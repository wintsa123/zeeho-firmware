// 功能：通过过程链接表转发对 std::__detail::_Hashtable_alloc::~_Hashtable_alloc 的调用。
// 名称：~_Hashtable_alloc
// 地址：0x15cf40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
::~_Hashtable_alloc(_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
                    *this)

{
  ~_Hashtable_alloc(this);
  return;
}
