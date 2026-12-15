// 功能：QGraphicsItemPrivate：更新 AncestorFlags。
// 名称：updateAncestorFlags
// 地址：0x41956bde
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::updateAncestorFlags() */

void __thiscall QGraphicsItemPrivate::updateAncestorFlags(QGraphicsItemPrivate *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;

  bVar4 = 0;
  if (*(int *)(this + 0x40) != 0) {
    iVar3 = *(int *)(*(int *)(this + 0x40) + 4);
    bVar4 = *(byte *)(iVar3 + 0xa6) & 0xf;
    if ((int)((uint)*(byte *)(iVar3 + 0xab) << 0x1b) < 0) {
      bVar4 = bVar4 | 8;
    }
    if ((int)((uint)*(byte *)(iVar3 + 0xa5) << 0x1a) < 0) {
      bVar4 = bVar4 | 1;
    }
    if (*(int *)(iVar3 + 0xa8) << 0x1b < 0) {
      bVar4 = bVar4 | 2;
    }
    if (*(int *)(iVar3 + 0xa8) << 0x1a < 0) {
      bVar4 = bVar4 | 4;
    }
  }
  if (((byte)this[0xa6] & 0xf) != bVar4) {
    this[0xa6] = (QGraphicsItemPrivate)((byte)this[0xa6] & 0xf0 | bVar4);
    for (iVar3 = 0; iVar1 = FUN_4195fee0(this + 0x44), iVar3 < iVar1; iVar3 = iVar3 + 1) {
      piVar2 = (int *)FUN_4195ff1a(this + 0x44,iVar3);
      updateAncestorFlags(*(QGraphicsItemPrivate **)(*piVar2 + 4));
    }
  }
  return;
}
