// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Deleter<std::thread>>
// 地址：0x2d708a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Deleter<std::thread>&& std::forward<Aws::Deleter<std::thread>
   >(std::remove_reference<Aws::Deleter<std::thread> >::type&) */

Deleter * std::forward<Aws::Deleter<std::thread>>(type *param_1)

{
  return (Deleter *)param_1;
}
