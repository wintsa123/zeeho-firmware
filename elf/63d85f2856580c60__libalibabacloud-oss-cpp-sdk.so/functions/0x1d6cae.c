// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<unsigned_int>
// 地址：0x1d6cae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int&& std::forward<unsigned int>(std::remove_reference<unsigned int>::type&) */

uint * std::forward<unsigned_int>(type *param_1)

{
  return (uint *)param_1;
}
