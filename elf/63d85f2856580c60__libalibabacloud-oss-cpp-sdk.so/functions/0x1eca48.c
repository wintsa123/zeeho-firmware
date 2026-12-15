// 功能：实现 __relocate_a<AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule*,std::allocator<A…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::LifecycleRule> >、std::allocator<AlibabaCloud::OSS::LifecycleRule>>、__niter_base<AlibabaCloud::OSS::LifecycleR…
// 名称：__relocate_a<AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule*,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
// 地址：0x1eca48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::LifecycleRule* std::__relocate_a<AlibabaCloud::OSS::LifecycleRule*,
   AlibabaCloud::OSS::LifecycleRule*, std::allocator<AlibabaCloud::OSS::LifecycleRule>
   >(AlibabaCloud::OSS::LifecycleRule*, AlibabaCloud::OSS::LifecycleRule*,
   AlibabaCloud::OSS::LifecycleRule*, std::allocator<AlibabaCloud::OSS::LifecycleRule>&) */

LifecycleRule *
std::
__relocate_a<AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule*,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
          (LifecycleRule *param_1,LifecycleRule *param_2,LifecycleRule *param_3,allocator *param_4)

{
  LifecycleRule *pLVar1;
  LifecycleRule *pLVar2;
  LifecycleRule *pLVar3;

  pLVar1 = __niter_base<AlibabaCloud::OSS::LifecycleRule*>(param_1);
  pLVar2 = __niter_base<AlibabaCloud::OSS::LifecycleRule*>(param_2);
  pLVar3 = __niter_base<AlibabaCloud::OSS::LifecycleRule*>(param_3);
  pLVar1 = __relocate_a_1<AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule*,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                     (pLVar1,pLVar2,pLVar3,param_4);
  return pLVar1;
}
