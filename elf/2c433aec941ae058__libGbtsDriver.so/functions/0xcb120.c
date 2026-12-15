// 功能：bcm89373 补丁 0x262fee，以长度 0x2c 调用 0xbe6f4，在结果 +0x20 和 +8 写入 Thumb 函数指针 0x262d49、0x262f4f，再把表地址写入全局槽。
// 名称：FUN_000cb120
// 地址：0xcb120
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm89373 补丁 0x262fee。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000cb120(void)

{
  int iVar1;

  func_0x000be6f4(_DAT_00263044,_DAT_00263040,0x2c);
  iVar1 = _DAT_00263044;
  *(undefined4 *)(_DAT_00263044 + 0x20) = 0x262d49;
  *(undefined4 *)(iVar1 + 8) = 0x262f4f;
  *_DAT_00263048 = iVar1;
  return;
}
