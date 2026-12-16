// 功能：QCA1023 补丁 0x1ef2a，逐级检查关联指针，将配置值限制到 0x7b 以内，写入下级记录并同步对应槽位。
// 名称：FUN_000d22c6
// 地址：0xd22c6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x1ef2a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d22c6(int param_1)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;

  if (((param_1 == 0) || (iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x110), iVar2 == 0)) ||
     (*(int *)(iVar2 + 0x30) == 0)) {
    return;
  }
  uVar3 = *_DAT_0001f118;
  if (0x7a < uVar3) {
    uVar3 = 0x7b;
  }
  *(ushort *)(*(int *)(iVar2 + 0x30) + 2) = uVar3;
  uVar3 = 0x448;
  if (*_DAT_0001f11c < 0x448) {
    uVar3 = *_DAT_0001f11c;
  }
  *(ushort *)(*(int *)(iVar2 + 0x30) + 0xe) = uVar3;
  if ((*_DAT_0001f120 == 0) || (uVar3 = *(ushort *)(*_DAT_0001f120 + 4), 0xfa < uVar3 - 4)) {
    uVar3 = 0xfb;
  }
  else {
    uVar3 = uVar3 - 4;
  }
  uVar4 = (uint)uVar3;
  *(ushort *)(*(int *)(iVar2 + 0x30) + 4) = uVar3;
  if (0x7a < uVar4) {
    uVar4 = 0x7b;
  }
  *(short *)(*(int *)(iVar2 + 0x30) + 4) = (short)uVar4;
  uVar4 = uVar4 * 8 + 0x70;
  if (_DAT_0001f124 <= uVar4) {
    uVar4 = _DAT_0001f124;
  }
  *(short *)(*(int *)(iVar2 + 0x30) + 0x10) = (short)uVar4;
  iVar5 = *(int *)(iVar2 + 0x30);
  uVar3 = *(ushort *)(iVar5 + 4);
  if (*(ushort *)(iVar5 + 6) <= *(ushort *)(iVar5 + 4)) {
    uVar3 = *(ushort *)(iVar5 + 6);
  }
  *(ushort *)(iVar5 + 0xc) = uVar3;
  iVar5 = *(int *)(iVar2 + 0x30);
  uVar3 = *(ushort *)(iVar5 + 2);
  if (*(ushort *)(iVar5 + 8) <= *(ushort *)(iVar5 + 2)) {
    uVar3 = *(ushort *)(iVar5 + 8);
  }
  *(ushort *)(iVar5 + 10) = uVar3;
  iVar5 = *(int *)(iVar2 + 0x30);
  uVar3 = *(ushort *)(iVar5 + 0xe);
  if (*(ushort *)(iVar5 + 0x14) <= *(ushort *)(iVar5 + 0xe)) {
    uVar3 = *(ushort *)(iVar5 + 0x14);
  }
  *(ushort *)(iVar5 + 0x16) = uVar3;
  iVar5 = *(int *)(iVar2 + 0x30);
  uVar3 = *(ushort *)(iVar5 + 0x10);
  if (*(ushort *)(iVar5 + 0x12) <= *(ushort *)(iVar5 + 0x10)) {
    uVar3 = *(ushort *)(iVar5 + 0x12);
  }
  *(ushort *)(iVar5 + 0x18) = uVar3;
  iVar5 = _DAT_0001f128;
  iVar1 = (uint)*(byte *)(param_1 + 0xad) * 4;
  *(undefined2 *)(_DAT_0001f128 + iVar1) = *(undefined2 *)(*(int *)(iVar2 + 0x30) + 2);
  *(undefined2 *)(iVar1 + iVar5 + 2) = *(undefined2 *)(*(int *)(iVar2 + 0x30) + 0xe);
  return;
}
