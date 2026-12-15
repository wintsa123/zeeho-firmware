// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&>
// 地址：0x1a8db6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&
   std::forward<std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&>(std::remove_reference<std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&>::type&)
    */

shared_ptr * std::forward<std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&>(type *param_1)

{
  return (shared_ptr *)param_1;
}
