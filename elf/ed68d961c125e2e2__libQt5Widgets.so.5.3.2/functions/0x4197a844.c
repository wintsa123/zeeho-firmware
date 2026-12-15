// 功能：QGraphicsView：重置 CachedContent。
// 名称：resetCachedContent
// 地址：0x4197a844
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::resetCachedContent() */

void __thiscall QGraphicsView::resetCachedContent(QGraphicsView *this)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_28 [3];
  undefined4 local_1c;
  int local_14;

  iVar3 = *(int *)(this + 4);
  if (*(uint *)(iVar3 + 0x2c0) != 0) {
    bVar1 = *(byte *)(iVar3 + 0x195);
    if ((*(uint *)(iVar3 + 0x2c0) & 1) == 0) {
      if ((int)((uint)bVar1 << 0x1c) < 0) {
        *(byte *)(iVar3 + 0x195) = bVar1 & 0xf7;
        QPixmap::QPixmap((QPixmap *)local_28);
        uVar2 = *(undefined4 *)(iVar3 + 0x2dc);
        *(undefined4 *)(iVar3 + 0x2dc) = local_1c;
        local_1c = uVar2;
        if (local_14 == 3) {
          FUN_4197851e(iVar3 + 0x2d0,local_28);
        }
        QPixmap::~QPixmap((QPixmap *)local_28);
        QRegion::QRegion((QRegion *)local_28);
        uVar2 = *(undefined4 *)(iVar3 + 0x2e8);
        *(undefined4 *)(iVar3 + 0x2e8) = local_28[0];
        local_28[0] = uVar2;
        QRegion::~QRegion((QRegion *)local_28);
      }
    }
    else {
      *(byte *)(iVar3 + 0x195) = bVar1 | 8;
      FUN_4197ca08(iVar3);
    }
  }
  return;
}
