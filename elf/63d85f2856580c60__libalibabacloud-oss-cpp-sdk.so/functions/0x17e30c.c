// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<bool*>
// 地址：0x17e30c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool*&& std::forward<bool*>(std::remove_reference<bool*>::type&) */

bool ** std::forward<bool*>(type *param_1)

{
  return (bool **)param_1;
}
