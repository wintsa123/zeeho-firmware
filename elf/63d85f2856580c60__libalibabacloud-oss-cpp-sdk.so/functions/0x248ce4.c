// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::pair<char,char>const&>
// 地址：0x248ce4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<char, char> const& std::forward<std::pair<char, char>
   const&>(std::remove_reference<std::pair<char, char> const&>::type&) */

pair * std::forward<std::pair<char,char>const&>(type *param_1)

{
  return (pair *)param_1;
}
