// 功能：实现 items：处理相关业务逻辑；调用 QGraphicsView::items、FUN_4186e0fe、QTransform::type、mapToScene、viewportTransform，根据条件分支处理，返回处理结果。
// 名称：items
// 地址：0x419796c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::items(QPoint const&) const */

QPoint * QGraphicsView::items(QPoint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_r1;
  undefined4 *in_r2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  QRectF aQStack_78 [44];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;

  iVar4 = *(int *)(in_r1 + 4);
  iVar3 = iVar4 + 0x29c;
  iVar1 = FUN_4186e0fe(iVar3);
  if (iVar1 == 0) {
    *(undefined4 **)param_1 = &QListData::shared_null;
  }
  else if (((*(byte *)(iVar4 + 0x194) & 0x10) == 0) && (iVar1 = QTransform::type(), 2 < iVar1)) {
    uVar2 = FUN_4186e0fe(iVar3);
    local_4c = *in_r2;
    uStack_48 = in_r2[1];
    local_44 = local_4c;
    uStack_40 = uStack_48;
    mapToScene((QRect *)aQStack_78);
    viewportTransform();
    QGraphicsScene::items(param_1,uVar2,aQStack_78,1,1,&local_4c);
    FUN_418a7f48(aQStack_78);
  }
  else {
    viewportTransform();
    QTransform::inverted((bool *)aQStack_78);
    uVar2 = FUN_4186e0fe(iVar3);
    uVar7 = 0x3f800000;
    uVar8 = 0x3f800000;
    uVar5 = VectorSignedToFloat(*in_r2,(byte)(in_fpscr >> 0x16) & 3);
    uVar6 = VectorSignedToFloat(in_r2[1],(byte)(in_fpscr >> 0x16) & 3);
    QTransform::mapRect(aQStack_78);
    local_88 = extraout_s0;
    local_84 = extraout_s1;
    local_80 = extraout_s2;
    local_7c = extraout_s3;
    viewportTransform();
    QGraphicsScene::items(param_1,uVar2,&local_88,1,1,&local_4c,uVar5,uVar6,uVar7,uVar8);
  }
  return param_1;
}
