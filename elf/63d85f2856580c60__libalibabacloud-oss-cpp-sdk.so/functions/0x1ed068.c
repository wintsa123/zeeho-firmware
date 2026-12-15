// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::LifeCycleTransition>
// 地址：0x1ed068
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::LifeCycleTransition&&
   std::forward<AlibabaCloud::OSS::LifeCycleTransition>(std::remove_reference<AlibabaCloud::OSS::LifeCycleTransition>::type&)
    */

LifeCycleTransition * std::forward<AlibabaCloud::OSS::LifeCycleTransition>(type *param_1)

{
  return (LifeCycleTransition *)param_1;
}
