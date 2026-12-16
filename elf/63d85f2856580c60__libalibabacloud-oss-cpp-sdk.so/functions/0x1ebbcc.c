// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule>
// 地址：0x1ebbcc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::LifecycleRule>
   >::construct<AlibabaCloud::OSS::LifecycleRule,
   AlibabaCloud::OSS::LifecycleRule>(std::allocator<AlibabaCloud::OSS::LifecycleRule>&,
   AlibabaCloud::OSS::LifecycleRule*, AlibabaCloud::OSS::LifecycleRule&&) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
     construct<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule>
               (allocator *param_1,LifecycleRule *param_2,LifecycleRule *param_3)

{
  LifecycleRule *pLVar1;

  pLVar1 = forward<AlibabaCloud::OSS::LifecycleRule>((type *)param_3);
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::LifecycleRule>::
  construct<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule>
            ((new_allocator<AlibabaCloud::OSS::LifecycleRule> *)param_1,param_2,pLVar1);
  return;
}
