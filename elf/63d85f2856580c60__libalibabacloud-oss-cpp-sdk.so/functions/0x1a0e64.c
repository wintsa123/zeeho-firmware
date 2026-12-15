// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<AlibabaCloud::OSS::Error&>
// 地址：0x1a0e64
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<AlibabaCloud::OSS::Error&>::type&&
   std::move<AlibabaCloud::OSS::Error&>(AlibabaCloud::OSS::Error&) */

type * std::move<AlibabaCloud::OSS::Error&>(Error *param_1)

{
  return (type *)param_1;
}
