// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::LifeCycleTransition>
// 地址：0x1ec17e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::LifeCycleTransition>
   >::destroy<AlibabaCloud::OSS::LifeCycleTransition>(std::allocator<AlibabaCloud::OSS::LifeCycleTransition>&,
   AlibabaCloud::OSS::LifeCycleTransition*) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>::
     destroy<AlibabaCloud::OSS::LifeCycleTransition>
               (allocator *param_1,LifeCycleTransition *param_2)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::LifeCycleTransition>::
  destroy<AlibabaCloud::OSS::LifeCycleTransition>
            ((new_allocator<AlibabaCloud::OSS::LifeCycleTransition> *)param_1,param_2);
  return;
}
