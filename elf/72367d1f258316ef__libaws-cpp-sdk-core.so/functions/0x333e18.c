// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Client::AWSErrorMarshaller*&>
// 地址：0x333e18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Client::AWSErrorMarshaller*&
   std::forward<Aws::Client::AWSErrorMarshaller*&>(std::remove_reference<Aws::Client::AWSErrorMarshaller*&>::type&)
    */

AWSErrorMarshaller ** std::forward<Aws::Client::AWSErrorMarshaller*&>(type *param_1)

{
  return (AWSErrorMarshaller **)param_1;
}
