// 功能：QGraphicsScene：设置 SceneRect。
// 名称：setSceneRect
// 地址：0x41966cb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::setSceneRect(QRectF const&) */

void __thiscall QGraphicsScene::setSceneRect(QGraphicsScene *this,QRectF *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  iVar6 = *(int *)(this + 4);
  iVar2 = FUN_419702e6(param_1,(undefined4 *)(iVar6 + 0x58));
  if (iVar2 == 0) {
    return;
  }
  bVar1 = FUN_4195f6d2(param_1);
  *(byte *)(iVar6 + 0x68) = *(byte *)(iVar6 + 0x68) & 0xfe | (bVar1 ^ 1) & 1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  uVar4 = *(undefined4 *)(param_1 + 8);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar6 + 0x5c) = uVar3;
  *(undefined4 *)(iVar6 + 0x60) = uVar4;
  *(undefined4 *)(iVar6 + 100) = uVar5;
  if (-1 < (int)((uint)*(byte *)(iVar6 + 0x68) << 0x1f)) {
    param_1 = (QRectF *)(iVar6 + 0x6c);
  }
  sceneRectChanged(this,param_1);
  return;
}
