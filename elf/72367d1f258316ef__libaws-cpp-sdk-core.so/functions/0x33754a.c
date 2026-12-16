// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<unsigned_short&>
// 地址：0x33754a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned short& std::forward<unsigned short&>(std::remove_reference<unsigned short&>::type&) */

ushort * std::forward<unsigned_short&>(type *param_1)

{
  return (ushort *)param_1;
}
