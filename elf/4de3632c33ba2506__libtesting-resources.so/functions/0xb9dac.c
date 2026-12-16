// 功能：调用 toupper 将字符转换为大写。
// 名称：ToUpper
// 地址：0xb9dac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ToUpper(char) */

uint testing::internal::ToUpper(char param_1)

{
  uint uVar1;

  uVar1 = toupper((uint)(byte)param_1);
  return uVar1 & 0xff;
}
