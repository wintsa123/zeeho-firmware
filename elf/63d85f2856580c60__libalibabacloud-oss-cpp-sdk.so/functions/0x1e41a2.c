// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::DeletedObject_const&>
// 地址：0x1e41a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::DeletedObject const& std::forward<AlibabaCloud::OSS::DeletedObject
   const&>(std::remove_reference<AlibabaCloud::OSS::DeletedObject const&>::type&) */

DeletedObject * std::forward<AlibabaCloud::OSS::DeletedObject_const&>(type *param_1)

{
  return (DeletedObject *)param_1;
}
