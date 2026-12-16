// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Utils::Stream::ResponseStream>
// 地址：0x3c190c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Stream::ResponseStream&&
   std::forward<Aws::Utils::Stream::ResponseStream>(std::remove_reference<Aws::Utils::Stream::ResponseStream>::type&)
    */

ResponseStream * std::forward<Aws::Utils::Stream::ResponseStream>(type *param_1)

{
  return (ResponseStream *)param_1;
}
