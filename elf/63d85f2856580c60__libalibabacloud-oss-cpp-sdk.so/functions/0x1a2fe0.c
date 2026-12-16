// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::CipherAlgorithm>
// 地址：0x1a2fe0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::CipherAlgorithm&&
   std::forward<AlibabaCloud::OSS::CipherAlgorithm>(std::remove_reference<AlibabaCloud::OSS::CipherAlgorithm>::type&)
    */

CipherAlgorithm * std::forward<AlibabaCloud::OSS::CipherAlgorithm>(type *param_1)

{
  return param_1;
}
