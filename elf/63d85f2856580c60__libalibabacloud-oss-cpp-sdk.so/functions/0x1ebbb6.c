// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::LifecycleRule>
// 地址：0x1ebbb6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::LifecycleRule&&
   std::forward<AlibabaCloud::OSS::LifecycleRule>(std::remove_reference<AlibabaCloud::OSS::LifecycleRule>::type&)
    */

LifecycleRule * std::forward<AlibabaCloud::OSS::LifecycleRule>(type *param_1)

{
  return (LifecycleRule *)param_1;
}
