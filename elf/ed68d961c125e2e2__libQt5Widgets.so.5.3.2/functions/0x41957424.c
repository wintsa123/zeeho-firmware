// 功能：QGraphicsItem：设置 GraphicsEffect。
// 名称：setGraphicsEffect
// 地址：0x41957424
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setGraphicsEffect(QGraphicsEffect*) */

void __thiscall QGraphicsItem::setGraphicsEffect(QGraphicsItem *this,QGraphicsEffect *param_1)

{
  QGraphicsEffect *pQVar1;
  QObjectPrivate *this_00;
  QGraphicsEffectSource *this_01;
  uint uVar2;
  int iVar3;

  pQVar1 = *(QGraphicsEffect **)(*(int *)(this + 4) + 0x4c);
  if (pQVar1 != param_1) {
    if (pQVar1 == (QGraphicsEffect *)0x0) {
      iVar3 = *(int *)(*(int *)(this + 4) + 0x40);
      if (iVar3 != 0) {
        QGraphicsItemPrivate::updateChildWithGraphicsEffectFlagRecursively
                  (*(QGraphicsItemPrivate **)(iVar3 + 4));
      }
    }
    else {
      (**(code **)(*(int *)pQVar1 + 0x10))();
      *(undefined4 *)(*(int *)(this + 4) + 0x4c) = 0;
    }
    if (param_1 != (QGraphicsEffect *)0x0) {
      this_00 = operator_new(0x88);
      QObjectPrivate::QObjectPrivate(this_00,0x50302);
      *(undefined4 *)(this_00 + 0x48) = 0;
      *(undefined4 *)(this_00 + 0x4c) = 0;
      *(undefined **)this_00 = &DAT_41a2fc80;
      *(undefined4 *)(this_00 + 0x40) = 0;
      *(undefined4 *)(this_00 + 0x44) = 1;
      QPixmapCache::Key::Key((Key *)(this_00 + 0x50));
      *(QGraphicsItem **)(this_00 + 0x54) = this;
      *(undefined4 *)(this_00 + 0x58) = 0;
      *(undefined ***)this_00 = &PTR_FUN_4195f584_1_41a27fd0;
      QTransform::QTransform((QTransform *)(this_00 + 0x5c));
      this_01 = operator_new(8);
      QGraphicsEffectSource::QGraphicsEffectSource
                (this_01,(QGraphicsEffectSourcePrivate *)this_00,(QObject *)0x0);
      iVar3 = *(int *)(param_1 + 4);
      *(QGraphicsEffect **)(*(int *)(this + 4) + 0x4c) = param_1;
      uVar2 = 0;
      if (*(int *)(iVar3 + 0x40) != 0) {
        FUN_4198ed1c(*(undefined4 *)(*(int *)(iVar3 + 0x40) + 4),2);
        (**(code **)(**(int **)(*(int *)(iVar3 + 0x40) + 4) + 8))();
        if (*(int **)(iVar3 + 0x40) != (int *)0x0) {
          (**(code **)(**(int **)(iVar3 + 0x40) + 0x10))();
        }
        uVar2 = 2;
      }
      *(QGraphicsEffectSource **)(iVar3 + 0x40) = this_01;
      (**(code **)(**(int **)(iVar3 + 4) + 0x38))(*(int **)(iVar3 + 4),uVar2 | 1);
      prepareGeometryChange(this);
      return;
    }
  }
  return;
}
