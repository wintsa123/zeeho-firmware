// 功能：QPainterPath：添加 Region。
// 名称：addRegion
// 地址：0x41b90b58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::addRegion(QRegion const&) */

void QPainterPath::addRegion(QRegion *param_1)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  QArrayData *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  FUN_41b93282();
  detach((QPainterPath *)param_1);
  QRegion::rects();
  iVar2 = 0;
  FUN_41b93256(*(int *)param_1 + 4,*(int *)(local_24 + 4) * 5);
  while( true ) {
    if (*(int *)(local_24 + 4) <= iVar2) break;
    iVar1 = *(int *)(local_24 + 0xc) + iVar2 * 0x10;
    iVar2 = iVar2 + 1;
    local_20 = VectorSignedToFloat(*(int *)(local_24 + iVar1),(byte)(in_fpscr >> 0x16) & 3);
    local_1c = VectorSignedToFloat(*(int *)(local_24 + iVar1 + 4),(byte)(in_fpscr >> 0x16) & 3);
    local_18 = VectorSignedToFloat((*(int *)(local_24 + iVar1 + 8) - *(int *)(local_24 + iVar1)) + 1
                                   ,(byte)(in_fpscr >> 0x16) & 3);
    local_14 = VectorSignedToFloat((*(int *)(local_24 + iVar1 + 0xc) -
                                   *(int *)(local_24 + iVar1 + 4)) + 1,(byte)(in_fpscr >> 0x16) & 3)
    ;
    addRect((QPainterPath *)param_1,(QRectF *)&local_20);
  }
  iVar2 = FUN_41ad6ab4();
  if (iVar2 == 0) {
    QArrayData::deallocate(local_24,0x10,4);
  }
  return;
}
