// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::LifeCycleTransition_const&>
// 地址：0x1ebf74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::LifeCycleTransition const& std::forward<AlibabaCloud::OSS::LifeCycleTransition
   const&>(std::remove_reference<AlibabaCloud::OSS::LifeCycleTransition const&>::type&) */

LifeCycleTransition * std::forward<AlibabaCloud::OSS::LifeCycleTransition_const&>(type *param_1)

{
  return (LifeCycleTransition *)param_1;
}
