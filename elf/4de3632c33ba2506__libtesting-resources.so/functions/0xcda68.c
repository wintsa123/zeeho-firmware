// 功能：new_allocator：销毁指定对象。
// 名称：destroy<testing::TestPartResult>
// 地址：0xcda68
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<testing::TestPartResult>::destroy<testing::TestPartResult>(testing::TestPartResult*)
    */

void __thiscall
__gnu_cxx::new_allocator<testing::TestPartResult>::destroy<testing::TestPartResult>
          (new_allocator<testing::TestPartResult> *this,TestPartResult *param_1)

{
  testing::TestPartResult::~TestPartResult(param_1);
  return;
}
