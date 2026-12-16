// 功能：bcm4339 补丁 0xd16b2，调用 0x4c4b0 后，将 0xd17bc 中指针向前 4 字节处的标志清零。
// 名称：FUN_00099b20
// 地址：0x99b20
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm4339 补丁 0xd16b2。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00099b20(void)

{
  func_0x0004c4b0();
  *(undefined1 *)(_DAT_000d17bc + -4) = 0;
  return;
}
