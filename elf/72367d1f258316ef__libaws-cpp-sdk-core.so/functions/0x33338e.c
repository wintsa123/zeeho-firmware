// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Client::JsonErrorMarshaller*&>
// 地址：0x33338e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Client::JsonErrorMarshaller*&>::type&&
   std::move<Aws::Client::JsonErrorMarshaller*&>(Aws::Client::JsonErrorMarshaller*&) */

type * std::move<Aws::Client::JsonErrorMarshaller*&>(JsonErrorMarshaller **param_1)

{
  return (type *)param_1;
}
