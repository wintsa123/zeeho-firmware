// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0xc8b26
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>
   >::deallocate(std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>&,
   testing::internal::ParameterizedTestSuiteInfoBase**, unsigned int) */

void std::allocator_traits<std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>::
     deallocate(allocator *param_1,ParameterizedTestSuiteInfoBase **param_2,uint param_3)

{
  __gnu_cxx::new_allocator<testing::internal::ParameterizedTestSuiteInfoBase*>::deallocate
            ((ParameterizedTestSuiteInfoBase **)param_1,(uint)param_2);
  return;
}
