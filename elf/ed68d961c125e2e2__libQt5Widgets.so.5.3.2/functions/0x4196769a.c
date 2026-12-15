// 功能：实现 sceneRect：处理相关业务逻辑；调用 QGraphicsScene::sceneRect、itemsBoundingRect、FUN_4190e1fc、FUN_419702e6、sceneRectChanged，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sceneRect
// 地址：0x4196769a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::sceneRect() const */

undefined4 __thiscall QGraphicsScene::sceneRect(QGraphicsScene *this)

{
  byte bVar1;
  undefined4 uVar2;
  QRectF *pQVar3;
  int iVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar4 = *(int *)(this + 4);
  bVar1 = *(byte *)(iVar4 + 0x68);
  if ((bVar1 & 1) == 0) {
    pQVar3 = (QRectF *)(iVar4 + 0x6c);
    if ((bVar1 & 2) != 0) {
      local_40 = *(undefined4 *)pQVar3;
      uStack_3c = *(undefined4 *)(iVar4 + 0x70);
      uStack_38 = *(undefined4 *)(iVar4 + 0x74);
      uStack_34 = *(undefined4 *)(iVar4 + 0x78);
      itemsBoundingRect(this);
      local_30 = extraout_s0;
      local_2c = extraout_s1;
      local_28 = extraout_s2;
      local_24 = extraout_s3;
      FUN_4190e1fc(pQVar3,&local_30);
      *(byte *)(iVar4 + 0x68) = *(byte *)(iVar4 + 0x68) & 0xfd | (bVar1 & 1) << 1;
      iVar4 = FUN_419702e6(&local_40,pQVar3);
      if (iVar4 != 0) {
        sceneRectChanged(this,pQVar3);
      }
    }
    uVar2 = *(undefined4 *)pQVar3;
  }
  else {
    uVar2 = *(undefined4 *)(iVar4 + 0x58);
  }
  return uVar2;
}
