// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::~new_allocator 的调用。
// 名称：~new_allocator
// 地址：0x16b164
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>::
~new_allocator(new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
               *this)

{
  ~new_allocator(this);
  return;
}
