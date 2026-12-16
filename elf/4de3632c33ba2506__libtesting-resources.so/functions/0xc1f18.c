// 功能：统计 vector<TestPartResult> 中满足给定谓词的断言结果数量。
// 名称：CountIf<std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>,bool(*)(testing::TestPartResult_const&)>
// 地址：0xc1f18
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* int testing::internal::CountIf<std::vector<testing::TestPartResult,
   std::allocator<testing::TestPartResult> >, bool (*)(testing::TestPartResult
   const&)>(std::vector<testing::TestPartResult, std::allocator<testing::TestPartResult> > const&,
   bool (*)(testing::TestPartResult const&)) */

int testing::internal::
    CountIf<std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>,bool(*)(testing::TestPartResult_const&)>
              (vector *param_1,_func_bool_TestPartResult_ptr *param_2)

{
  bool bVar1;
  TestPartResult *pTVar2;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  local_c = 0;
  local_14 = std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::begin
                       ((vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *)
                        param_1);
  while( true ) {
    local_10 = std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::end
                         ((vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *
                          )param_1);
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_14,(__normal_iterator *)&local_10);
    if (!bVar1) break;
    pTVar2 = (TestPartResult *)
             __gnu_cxx::
             __normal_iterator<testing::TestPartResult_const*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
             ::operator*((__normal_iterator<testing::TestPartResult_const*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
                          *)&local_14);
    bVar1 = (*param_2)(pTVar2);
    if (bVar1) {
      local_c = local_c + 1;
    }
    __gnu_cxx::
    __normal_iterator<testing::TestPartResult_const*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
    ::operator++((__normal_iterator<testing::TestPartResult_const*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
                  *)&local_14);
  }
  return local_c;
}
