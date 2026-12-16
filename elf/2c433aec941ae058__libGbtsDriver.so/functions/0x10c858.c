// 功能：QCA6125 补丁 0x471d8，由对象编号查找 0x50 字节记录的 +0x44 字段，设置对象 +0x295 为 2 并按条件更新 28 位计时。
// 名称：FUN_0010c858
// 地址：0x10c858
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x471d8 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010c858(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = _DAT_000475e4;
  iVar4 = *(int *)(param_1 + 4);
  bVar1 = *(byte *)((uint)*(byte *)(iVar4 + 0x1f2) * 0x50 + _DAT_000475e4 + 0x44);
  *(undefined1 *)(iVar4 + 0x295) = 2;
  FUN_0010b292();
  iVar2 = _DAT_000475ec;
  *(uint *)(_DAT_000475ec + 0xc) = (uint)bVar1 * 0x1c + _DAT_000475e8;
  *(undefined1 *)(_DAT_000475f0 + 0x17) = 4;
  iVar3 = func_0x00055404(*(undefined4 *)(iVar3 + (uint)*(byte *)(iVar4 + 0x1f2) * 0x50),
                          _DAT_000475f4);
  *(uint *)(iVar2 + 0x18) = iVar3 * 2 + *_DAT_000475f8 + 2U & 0xfffffff;
  return 1;
}
