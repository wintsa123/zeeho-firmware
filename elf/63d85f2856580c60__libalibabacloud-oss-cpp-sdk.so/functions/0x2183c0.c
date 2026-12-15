// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::thread>
// 地址：0x2183c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::thread&& std::forward<std::thread>(std::remove_reference<std::thread>::type&) */

thread * std::forward<std::thread>(type *param_1)

{
  return (thread *)param_1;
}
