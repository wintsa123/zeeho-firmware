// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::deallocate 的调用。
// 名称：deallocate
// 地址：0x9cca4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<testing::TestProperty>::deallocate(TestProperty *param_1,uint param_2)

{
  deallocate(param_1,param_2);
  return;
}
