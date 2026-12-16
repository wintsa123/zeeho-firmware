// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Utils::Array<unsigned_char>const&>
// 地址：0x34b358
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Array<unsigned char> const& std::forward<Aws::Utils::Array<unsigned char>
   const&>(std::remove_reference<Aws::Utils::Array<unsigned char> const&>::type&) */

Array * std::forward<Aws::Utils::Array<unsigned_char>const&>(type *param_1)

{
  return (Array *)param_1;
}
