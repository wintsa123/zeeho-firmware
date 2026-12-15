// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Http::ServiceSpecificParameters&>
// 地址：0x2dd16c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Http::ServiceSpecificParameters&
   std::forward<Aws::Http::ServiceSpecificParameters&>(std::remove_reference<Aws::Http::ServiceSpecificParameters&>::type&)
    */

ServiceSpecificParameters * std::forward<Aws::Http::ServiceSpecificParameters&>(type *param_1)

{
  return (ServiceSpecificParameters *)param_1;
}
