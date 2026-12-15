// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<unsigned_long_long,unsigned_long_long>
// 地址：0x15f388
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<unsigned_long_long>>::
construct<unsigned_long_long,unsigned_long_long>
          (new_allocator<std::_Rb_tree_node<unsigned_long_long>> *this,ulonglong *param_1,
          ulonglong *param_2)

{
  construct<unsigned_long_long,unsigned_long_long>(this,param_1,param_2);
  return;
}
