// 功能：实现 ensureVisible：处理相关业务逻辑；调用 QGraphicsItem::ensureVisible、FUN_4195f6d2、sceneTransform、QTransform::mapRect、sceneBoundingRect，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：ensureVisible
// 地址：0x4195a51a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::ensureVisible(QRectF const&, int, int) */

void __thiscall
QGraphicsItem::ensureVisible(QGraphicsItem *this,QRectF *param_1,int param_2,int param_3)

{
  int iVar1;
  QGraphicsView *this_00;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 local_50;
  QRectF aQStack_4c [4];
  int local_48;
  undefined4 *local_44;

  if (*(int *)(*(int *)(this + 4) + 0x3c) != 0) {
    uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_5c = 0;
    iVar1 = FUN_4195f6d2(param_1);
    if (iVar1 == 0) {
      sceneTransform();
      QTransform::mapRect(aQStack_4c);
      local_5c = extraout_s0;
      uStack_58 = extraout_s1;
      local_54 = extraout_s2;
      local_50 = extraout_s3;
    }
    else {
      sceneBoundingRect(this);
      local_5c = extraout_s0_00;
      uStack_58 = extraout_s1_00;
      local_54 = extraout_s2_00;
      local_50 = extraout_s3_00;
    }
    FUN_41960af2(aQStack_4c,*(int *)(*(int *)(*(int *)(this + 4) + 0x3c) + 4) + 0x100);
    while (iVar1 = FUN_4196007a(aQStack_4c), iVar1 != 0) {
      this_00 = (QGraphicsView *)*local_44;
      for (; local_48 != 0; local_48 = local_48 + -1) {
        QGraphicsView::ensureVisible(this_00,(QRectF *)&local_5c,param_2,param_3);
      }
      local_44 = local_44 + 1;
    }
    FUN_41891120(aQStack_4c);
  }
  return;
}
