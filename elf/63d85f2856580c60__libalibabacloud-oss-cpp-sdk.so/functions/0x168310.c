// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::~new_allocator 的调用。
// 名称：~new_allocator
// 地址：0x168310
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<unsigned_long_long>>::~new_allocator
          (new_allocator<std::_Rb_tree_node<unsigned_long_long>> *this)

{
  ~new_allocator(this);
  return;
}
