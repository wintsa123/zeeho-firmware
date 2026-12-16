// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>。
// 名称：_S_do_relocate
// 地址：0x1ec5f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::LifeCycleTransition,
   std::allocator<AlibabaCloud::OSS::LifeCycleTransition>
   >::_S_do_relocate(AlibabaCloud::OSS::LifeCycleTransition*,
   AlibabaCloud::OSS::LifeCycleTransition*, AlibabaCloud::OSS::LifeCycleTransition*,
   std::allocator<AlibabaCloud::OSS::LifeCycleTransition>&, std::integral_constant<bool, true>) */

LifeCycleTransition *
std::
vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
::_S_do_relocate(LifeCycleTransition *param_1,LifeCycleTransition *param_2,
                LifeCycleTransition *param_3,allocator *param_4)

{
  LifeCycleTransition *pLVar1;

  pLVar1 = __relocate_a<AlibabaCloud::OSS::LifeCycleTransition*,AlibabaCloud::OSS::LifeCycleTransition*,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                     (param_1,param_2,param_3,param_4);
  return pLVar1;
}
