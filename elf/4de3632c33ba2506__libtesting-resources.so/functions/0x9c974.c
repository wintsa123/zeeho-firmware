// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<testing::TestPartResult>
// 地址：0x9c974
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<testing::TestPartResult>::destroy<testing::TestPartResult>
          (new_allocator<testing::TestPartResult> *this,TestPartResult *param_1)

{
  destroy<testing::TestPartResult>(this,param_1);
  return;
}
