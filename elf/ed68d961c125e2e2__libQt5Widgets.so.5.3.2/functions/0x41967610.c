// 功能：实现 itemsBoundingRect：处理相关业务逻辑；调用 QGraphicsScene::itemsBoundingRect、items、FUN_419602ea、FUN_4195fe68、FUN_4195fff8，包含循环遍历，返回处理结果。
// 名称：itemsBoundingRect
// 地址：0x41967610
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::itemsBoundingRect() const */

undefined4 __thiscall QGraphicsScene::itemsBoundingRect(QGraphicsScene *this)

{
  int iVar1;
  QGraphicsItem *this_00;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  int local_34;
  undefined4 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  items((QGraphicsScene *)&local_28,this,1);
  FUN_419602ea(auStack_38,(QGraphicsScene *)&local_28);
  FUN_4195fe68((QGraphicsScene *)&local_28);
  while (iVar1 = FUN_4195fff8(auStack_38), iVar1 != 0) {
    this_00 = (QGraphicsItem *)*local_30;
    for (; local_34 != 0; local_34 = local_34 + -1) {
      QGraphicsItem::sceneBoundingRect(this_00);
      local_28 = extraout_s0;
      local_24 = extraout_s1;
      local_20 = extraout_s2;
      local_1c = extraout_s3;
      FUN_4190e1fc(&local_48,(QGraphicsScene *)&local_28);
    }
    local_30 = local_30 + 1;
  }
  FUN_4195fe68(auStack_38);
  return local_48;
}
