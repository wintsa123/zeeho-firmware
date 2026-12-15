// 功能：调用 isspace 判断字符是否为空白。
// 名称：IsSpace
// 地址：0xb9ccc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::IsSpace(char) */

bool testing::internal::IsSpace(char param_1)

{
  int iVar1;

  iVar1 = isspace((uint)(byte)param_1);
  return iVar1 != 0;
}
