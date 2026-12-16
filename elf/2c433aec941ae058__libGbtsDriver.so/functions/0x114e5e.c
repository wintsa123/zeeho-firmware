// 功能：QCA6125 补丁 0x4f7de，从当前记录提取间隔、延迟和超时时间三个半字，核对间隔范围及三者约束，返回校验状态。
// 名称：FUN_00114e5e
// 地址：0x114e5e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4f7de 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00114e5e(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(_DAT_0004f9a8 + 0x7c);
  uVar2 = (uint)*(ushort *)(iVar1 + 0x16);
  if (((uVar2 - 6 < _DAT_0004f9ac) && (uVar2 <= (uint)*(ushort *)(iVar1 + 0x1a) << 3)) &&
     ((int)(uVar2 * (*(ushort *)(iVar1 + 0x18) + 1)) <= (int)((uint)*(ushort *)(iVar1 + 0x1a) * 4)))
  {
    return 1;
  }
  return 0;
}
