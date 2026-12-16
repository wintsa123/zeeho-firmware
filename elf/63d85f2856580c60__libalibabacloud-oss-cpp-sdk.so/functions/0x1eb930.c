// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition_const&>
// 地址：0x1eb930
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::LifeCycleTransition>
   >::construct<AlibabaCloud::OSS::LifeCycleTransition, AlibabaCloud::OSS::LifeCycleTransition
   const&>(std::allocator<AlibabaCloud::OSS::LifeCycleTransition>&,
   AlibabaCloud::OSS::LifeCycleTransition*, AlibabaCloud::OSS::LifeCycleTransition const&) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>::
     construct<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition_const&>
               (allocator *param_1,LifeCycleTransition *param_2,LifeCycleTransition *param_3)

{
  LifeCycleTransition *pLVar1;

  pLVar1 = forward<AlibabaCloud::OSS::LifeCycleTransition_const&>((type *)param_3);
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::LifeCycleTransition>::
  construct<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition_const&>
            ((new_allocator<AlibabaCloud::OSS::LifeCycleTransition> *)param_1,param_2,pLVar1);
  return;
}
