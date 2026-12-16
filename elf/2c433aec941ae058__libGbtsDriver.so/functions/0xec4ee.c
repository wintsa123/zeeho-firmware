// 功能：QCA6125 补丁 0x26e6e，把当前中断使能位压入 0x101b4 的位栈，在中断屏蔽区调用 0x5556c，完成后恢复原状态。
// 名称：FUN_000ec4ee
// 地址：0xec4ee
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x26e6e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ec4ee(void)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;

  puVar2 = _DAT_00026fd4;
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  *_DAT_00026fd4 = *_DAT_00026fd4 << 1 | uVar3;
  disableIRQinterrupts();
  func_0x0005556c();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*puVar2 & 1) == 1);
  }
  *puVar2 = *puVar2 >> 1;
  return;
}
