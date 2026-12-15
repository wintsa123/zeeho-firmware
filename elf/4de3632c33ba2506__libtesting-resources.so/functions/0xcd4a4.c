// 功能：new_allocator：释放已分配的存储空间。
// 名称：deallocate
// 地址：0xcd4a4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<testing::internal::ParameterizedTestSuiteInfoBase*>::deallocate(testing::internal::ParameterizedTestSuiteInfoBase**,
   unsigned int) */

void __gnu_cxx::new_allocator<testing::internal::ParameterizedTestSuiteInfoBase*>::deallocate
               (ParameterizedTestSuiteInfoBase **param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}
