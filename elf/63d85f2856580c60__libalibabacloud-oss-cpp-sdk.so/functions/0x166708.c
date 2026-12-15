// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<AlibabaCloud::OSS::LifeCycleTransition*,AlibabaCloud::OSS::LifeCycleTransition*,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
// 地址：0x166708
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LifeCycleTransition *
std::
__relocate_a_1<AlibabaCloud::OSS::LifeCycleTransition*,AlibabaCloud::OSS::LifeCycleTransition*,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
          (LifeCycleTransition *param_1,LifeCycleTransition *param_2,LifeCycleTransition *param_3,
          allocator *param_4)

{
  LifeCycleTransition *pLVar1;

  pLVar1 = __relocate_a_1<AlibabaCloud::OSS::LifeCycleTransition*,AlibabaCloud::OSS::LifeCycleTransition*,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                     (param_1,param_2,param_3,param_4);
  return pLVar1;
}
