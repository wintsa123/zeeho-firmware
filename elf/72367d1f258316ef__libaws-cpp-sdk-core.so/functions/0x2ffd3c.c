// 功能：通过过程链接表转发对 std::__detail::_Hashtable_alloc::~_Hashtable_alloc 的调用。
// 名称：~_Hashtable_alloc
// 地址：0x2ffd3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>>
::~_Hashtable_alloc(_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>>
                    *this)

{
  ~_Hashtable_alloc(this);
  return;
}
