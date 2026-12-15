// 功能：调用 isxdigit 判断字符串指针处的字符是否为十六进制数字（char 版）。
// 名称：IsXDigit
// 地址：0xb9cf2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::IsXDigit(char) */

bool testing::internal::IsXDigit(char param_1)

{
  int iVar1;

  iVar1 = isxdigit((uint)(byte)param_1);
  return iVar1 != 0;
}
