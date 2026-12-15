// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::pair<char,char_const*>&>
// 地址：0xc634e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::pair<char, char const*>&>::type&& std::move<std::pair<char, char
   const*>&>(std::pair<char, char const*>&) */

type * std::move<std::pair<char,char_const*>&>(pair *param_1)

{
  return (type *)param_1;
}
