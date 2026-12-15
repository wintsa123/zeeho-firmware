// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::ObjectMetaData>
// 地址：0x198566
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectMetaData&&
   std::forward<AlibabaCloud::OSS::ObjectMetaData>(std::remove_reference<AlibabaCloud::OSS::ObjectMetaData>::type&)
    */

ObjectMetaData * std::forward<AlibabaCloud::OSS::ObjectMetaData>(type *param_1)

{
  return (ObjectMetaData *)param_1;
}
