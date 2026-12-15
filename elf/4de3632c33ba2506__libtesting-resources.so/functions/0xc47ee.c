// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<testing::TestPartResult,testing::TestPartResult_const&>
// 地址：0xc47ee
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<testing::TestPartResult>
   >::construct<testing::TestPartResult, testing::TestPartResult
   const&>(std::allocator<testing::TestPartResult>&, testing::TestPartResult*,
   testing::TestPartResult const&) */

void std::allocator_traits<std::allocator<testing::TestPartResult>>::
     construct<testing::TestPartResult,testing::TestPartResult_const&>
               (allocator *param_1,TestPartResult *param_2,TestPartResult *param_3)

{
  TestPartResult *pTVar1;

  pTVar1 = forward<testing::TestPartResult_const&>((type *)param_3);
  __gnu_cxx::new_allocator<testing::TestPartResult>::
  construct<testing::TestPartResult,testing::TestPartResult_const&>
            ((new_allocator<testing::TestPartResult> *)param_1,param_2,pTVar1);
  return;
}
