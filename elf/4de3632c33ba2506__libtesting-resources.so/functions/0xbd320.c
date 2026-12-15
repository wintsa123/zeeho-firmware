// 功能：判断字符是否处于可打印 ASCII 范围 0x20–0x7e。
// 名称：IsPrintableAscii
// 地址：0xbd320
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::IsPrintableAscii(char32_t) */

undefined4 testing::internal::IsPrintableAscii(wchar32 param_1)

{
  undefined4 uVar1;

  if (((uint)param_1 < 0x20) || (0x7e < (uint)param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
