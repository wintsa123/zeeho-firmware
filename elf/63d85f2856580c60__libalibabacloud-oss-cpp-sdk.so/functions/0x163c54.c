// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>,AlibabaCloud::OSS::LifeCycleTransition*,AlibabaCloud::OSS::LifeCycleTransition>
// 地址：0x163c54
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LifeCycleTransition *
std::
__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>,AlibabaCloud::OSS::LifeCycleTransition*,AlibabaCloud::OSS::LifeCycleTransition>
          (void)

{
  LifeCycleTransition *pLVar1;

  pLVar1 = __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>,AlibabaCloud::OSS::LifeCycleTransition*,AlibabaCloud::OSS::LifeCycleTransition>
                     ();
  return pLVar1;
}
