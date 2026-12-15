// 功能：QCA6125 补丁 0x3b658，两个间隔相同且超过 600 时将两者一并限制为 600，随后调用原处理。
// 名称：FUN_00100cd8
// 地址：0x100cd8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3b658 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100cd8(void)

{
  int iVar1;

  iVar1 = _DAT_0003b6d8;
  if ((*(uint *)(_DAT_0003b6d8 + 0x20) == *(uint *)(_DAT_0003b6d8 + 0x1c)) &&
     (600 < *(uint *)(_DAT_0003b6d8 + 0x20))) {
    *(undefined4 *)(_DAT_0003b6d8 + 0x20) = 600;
    *(undefined4 *)(iVar1 + 0x1c) = 600;
  }
  func_0x00055dc4();
  return;
}
