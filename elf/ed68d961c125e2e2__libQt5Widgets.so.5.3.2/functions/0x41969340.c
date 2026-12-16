// 功能：实现 itemAt：处理相关业务逻辑；调用 QGraphicsScene::itemAt、items、FUN_4195ffbe、FUN_4197211c、FUN_4195fe68，根据条件分支处理，返回处理结果。
// 名称：itemAt
// 地址：0x41969340
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::itemAt(QPointF const&, QTransform const&) const */

undefined4 __thiscall
QGraphicsScene::itemAt(QGraphicsScene *this,QPointF *param_1,QTransform *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_14 [8];

  items(auStack_14,this,param_1,1,1,param_2);
  iVar1 = FUN_4195ffbe(auStack_14);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_4197211c(auStack_14);
    uVar3 = *puVar2;
  }
  else {
    uVar3 = 0;
  }
  FUN_4195fe68(auStack_14);
  return uVar3;
}
