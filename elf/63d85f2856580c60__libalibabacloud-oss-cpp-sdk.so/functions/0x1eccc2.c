// 功能：实现 __relocate_a_1<AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule*,std::allocator…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::LifecycleRule> >、std::allocator<AlibabaCloud::OSS::LifecycleRule>>、__addressof<AlibabaCloud::OSS::LifecycleRu…
// 名称：__relocate_a_1<AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule*,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
// 地址：0x1eccc2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::LifecycleRule* std::__relocate_a_1<AlibabaCloud::OSS::LifecycleRule*,
   AlibabaCloud::OSS::LifecycleRule*, std::allocator<AlibabaCloud::OSS::LifecycleRule>
   >(AlibabaCloud::OSS::LifecycleRule*, AlibabaCloud::OSS::LifecycleRule*,
   AlibabaCloud::OSS::LifecycleRule*, std::allocator<AlibabaCloud::OSS::LifecycleRule>&) */

LifecycleRule *
std::
__relocate_a_1<AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule*,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
          (LifecycleRule *param_1,LifecycleRule *param_2,LifecycleRule *param_3,allocator *param_4)

{
  LifecycleRule *pLVar1;
  LifecycleRule *pLVar2;
  LifecycleRule *local_1c;
  LifecycleRule *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0xb0) {
    pLVar1 = __addressof<AlibabaCloud::OSS::LifecycleRule>(local_14);
    pLVar2 = __addressof<AlibabaCloud::OSS::LifecycleRule>(local_1c);
    __relocate_object_a<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
              (pLVar1,pLVar2,param_4);
    local_14 = local_14 + 0xb0;
  }
  return local_14;
}
