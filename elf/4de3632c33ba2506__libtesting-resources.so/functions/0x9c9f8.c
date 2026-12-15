// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<testing::TestPartResult,testing::TestPartResult_const&>
// 地址：0x9c9f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<testing::TestPartResult>::
construct<testing::TestPartResult,testing::TestPartResult_const&>
          (new_allocator<testing::TestPartResult> *this,TestPartResult *param_1,
          TestPartResult *param_2)

{
  construct<testing::TestPartResult,testing::TestPartResult_const&>(this,param_1,param_2);
  return;
}
