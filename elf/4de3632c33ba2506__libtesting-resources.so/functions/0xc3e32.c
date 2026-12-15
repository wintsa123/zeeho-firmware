// 功能：销毁 [first,last) 区间内 ParameterizedTestSuiteInfoBase* 指针元素的 std::_Destroy 包装。
// 名称：_Destroy<testing::internal::ParameterizedTestSuiteInfoBase**,testing::internal::ParameterizedTestSuiteInfoBase*>
// 地址：0xc3e32
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<testing::internal::ParameterizedTestSuiteInfoBase**,
   testing::internal::ParameterizedTestSuiteInfoBase*>(testing::internal::ParameterizedTestSuiteInfoBase**,
   testing::internal::ParameterizedTestSuiteInfoBase**,
   std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>&) */

void std::
     _Destroy<testing::internal::ParameterizedTestSuiteInfoBase**,testing::internal::ParameterizedTestSuiteInfoBase*>
               (ParameterizedTestSuiteInfoBase **param_1,ParameterizedTestSuiteInfoBase **param_2,
               allocator *param_3)

{
  _Destroy<testing::internal::ParameterizedTestSuiteInfoBase**>(param_1,param_2);
  return;
}
