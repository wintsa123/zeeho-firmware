// 功能：将调用转交给 software_interrupt。
// 名称：FUN_00021304
// 地址：0x21304
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021324) */
/* WARNING: Removing unreachable block (ram,0x00021346) */
/* WARNING: Removing unreachable block (ram,0x00021348) */
/* WARNING: Removing unreachable block (ram,0x0002134c) */

void FUN_00021304(void)

{
  software_interrupt(0);
  return;
}
