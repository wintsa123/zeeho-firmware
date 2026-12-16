// 功能：QCA6125 补丁 0x28eaa，将 0x5741c 的 +3 字节置掩码 2，将 +2 置 1，取 0x57ecc 的 +0x3c 作为间隔并更新 28 位到期值。
// 名称：FUN_000ee52a
// 地址：0xee52a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x28eaa 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ee52a(void)

{
  ushort *puVar1;
  int iVar2;

  puVar1 = _DAT_00029270;
  *(byte *)(_DAT_00029270 + 3) = (byte)_DAT_00029270[3] | 2;
  *(undefined1 *)(puVar1 + 2) = 1;
  *(undefined1 *)((int)puVar1 + 5) = 5;
  *puVar1 = *(ushort *)(_DAT_00029274 + 0x3c);
  iVar2 = (*(code *)*_DAT_00029278)();
  *(uint *)(_DAT_0002927c + 4) = iVar2 + (uint)*puVar1 & 0xfffffff;
  return;
}
