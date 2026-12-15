// 功能：构造 QRegion 对象。
// 名称：QRegion
// 地址：0x41b9f4a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::QRegion(QRect const&, QRegion::RegionType) */

QRegion * __thiscall QRegion::QRegion(QRegion *this,int *param_1,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  Data *pDVar6;
  uint in_fpscr;
  QPainterPath aQStack_44 [4];
  int local_40;
  Data *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar1 = FUN_41b9ff50(param_1);
  if (iVar1 == 0) {
    puVar2 = operator_new(8);
    *(undefined4 **)this = puVar2;
    *puVar2 = 1;
    if (param_3 == 0) {
      pvVar3 = operator_new(0x2c);
      FUN_41b9ffc4(pvVar3,param_1);
      *(void **)(*(int *)this + 4) = pvVar3;
    }
    else if (param_3 == 1) {
      QPainterPath::QPainterPath(aQStack_44);
      local_38 = VectorSignedToFloat(*param_1,(byte)(in_fpscr >> 0x16) & 3);
      local_30 = VectorSignedToFloat((param_1[2] - *param_1) + 1,(byte)(in_fpscr >> 0x16) & 3);
      local_2c = VectorSignedToFloat((param_1[3] - param_1[1]) + 1,(byte)(in_fpscr >> 0x16) & 3);
      local_34 = VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
      QPainterPath::addEllipse(aQStack_44,(QRectF *)&local_38);
      QMatrix::QMatrix((QMatrix *)&local_38);
      QPainterPath::toSubpathPolygons((QMatrix *)&local_3c);
      QPolygonF::toPolygon();
      iVar1 = FUN_41ad6ab4(local_3c);
      if (iVar1 == 0) {
        iVar1 = *(int *)(local_3c + 8);
        pDVar6 = local_3c + *(int *)(local_3c + 0xc) * 4 + 0x10;
        while (local_3c + iVar1 * 4 + 0x10 != pDVar6) {
          pDVar6 = pDVar6 + -4;
          puVar2 = *(undefined4 **)pDVar6;
          if (puVar2 != (undefined4 *)0x0) {
            iVar4 = FUN_41ad6ab4(*puVar2);
            if (iVar4 == 0) {
              QArrayData::deallocate((QArrayData *)*puVar2,8,4);
            }
            operator_delete(puVar2);
          }
        }
        QListData::dispose(local_3c);
      }
      iVar1 = *(int *)this;
      uVar5 = FUN_41b9ed1e(*(int *)(local_40 + 0xc) + local_40,*(undefined4 *)(local_40 + 4),0);
      *(undefined4 *)(iVar1 + 4) = uVar5;
      FUN_41aee186(&local_40);
      QPainterPath::~QPainterPath(aQStack_44);
    }
  }
  else {
    *(undefined8 **)this = &shared_empty;
    FUN_41aefe48();
  }
  return this;
}
