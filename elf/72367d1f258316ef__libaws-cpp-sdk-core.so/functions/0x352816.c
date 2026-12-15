// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<short&>
// 地址：0x352816
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* short& std::forward<short&>(std::remove_reference<short&>::type&) */

short * std::forward<short&>(type *param_1)

{
  return (short *)param_1;
}
