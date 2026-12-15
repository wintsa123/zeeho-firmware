// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<testing::TestEventListener*,testing::TestEventListener*const&>
// 地址：0x93c10
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<testing::TestEventListener*>::
construct<testing::TestEventListener*,testing::TestEventListener*const&>
          (new_allocator<testing::TestEventListener*> *this,TestEventListener **param_1,
          TestEventListener **param_2)

{
  construct<testing::TestEventListener*,testing::TestEventListener*const&>(this,param_1,param_2);
  return;
}
