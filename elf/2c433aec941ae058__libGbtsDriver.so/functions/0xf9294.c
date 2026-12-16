// 功能：QCA6125 补丁 0x33c14，比较共享工作区 +0x1e 的进度和 r3 上限，未完成时调用 0x338c0 并保存新的进度。
// 名称：FUN_000f9294
// 地址：0xf9294
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x33c14 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_000f9294(void)

{
  int iVar1;
  undefined2 uVar2;
  uint in_r3;

  iVar1 = _DAT_00033c70;
  if (*(ushort *)(_DAT_00033c70 + 0x1e) < in_r3) {
    uVar2 = FUN_000f8f40();
    *(undefined2 *)(iVar1 + 0x1e) = uVar2;
  }
  return *(undefined2 *)(iVar1 + 0x1e);
}
