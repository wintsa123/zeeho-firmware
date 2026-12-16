// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::~new_allocator 的调用。
// 名称：~new_allocator
// 地址：0x98ca8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>::
~new_allocator(new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>
               *this)

{
  ~new_allocator(this);
  return;
}
