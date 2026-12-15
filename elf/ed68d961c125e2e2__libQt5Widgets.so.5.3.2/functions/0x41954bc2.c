// 功能：QGraphicsItemPrivate：更新 SceneTransformFromParent。
// 名称：updateSceneTransformFromParent
// 地址：0x41954bc2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::updateSceneTransformFromParent() */

void __thiscall QGraphicsItemPrivate::updateSceneTransformFromParent(QGraphicsItemPrivate *this)

{
  int iVar1;
  QTransform *pQVar2;
  QTransform *pQVar3;
  QGraphicsItemPrivate QVar4;
  QTransform *this_00;
  QTransform aQStack_44 [44];

  this_00 = (QTransform *)(this + 0x50);
  pQVar3 = this_00;
  if (*(int *)(this + 0x40) == 0) {
    pQVar2 = *(QTransform **)(this + 0x48);
    if (pQVar2 != (QTransform *)0x0) {
      if (pQVar2[0x40] == (QTransform)0x0) {
        iVar1 = FUN_4195f620(this + 0x2c);
        if (iVar1 == 0) {
          QTransform::fromTranslate(*(float *)(this + 0x2c),*(float *)(this + 0x30));
          QTransform::operator=(this_00,aQStack_44);
          pQVar2 = *(QTransform **)(this + 0x48);
        }
        else {
          pQVar3 = (QTransform *)0x0;
        }
        goto LAB_41954c0e;
      }
      QTransform::operator=(this_00,pQVar2);
      iVar1 = FUN_4195f620(this + 0x2c);
      if (iVar1 == 0) {
        QTransform::fromTranslate(*(float *)(this + 0x2c),*(float *)(this + 0x30));
        QTransform::operator*=(this_00,aQStack_44);
      }
      goto LAB_41954cc0;
    }
    QTransform::fromTranslate(*(float *)(this + 0x2c),*(float *)(this + 0x30));
    QTransform::operator=(this_00,aQStack_44);
    QVar4 = (QGraphicsItemPrivate)((byte)this[0xab] | 0x20);
  }
  else {
    iVar1 = *(int *)(*(int *)(this + 0x40) + 4);
    if ((int)((uint)*(byte *)(iVar1 + 0xab) << 0x1a) < 0) {
      QTransform::fromTranslate
                (*(float *)(this + 0x2c) + *(float *)(iVar1 + 0x60),
                 *(float *)(this + 0x30) + *(float *)(iVar1 + 100));
      QTransform::operator=(this_00,aQStack_44);
    }
    else {
      QTransform::operator=(this_00,(QTransform *)(iVar1 + 0x50));
      QTransform::translate(*(float *)(this + 0x2c),*(float *)(this + 0x30));
    }
    pQVar2 = *(QTransform **)(this + 0x48);
    if (pQVar2 == (QTransform *)0x0) {
      this[0xab] = (QGraphicsItemPrivate)
                   ((byte)this[0xab] & 0xdf |
                   *(byte *)(*(int *)(*(int *)(this + 0x40) + 4) + 0xab) & 0x20);
      goto LAB_41954c4e;
    }
LAB_41954c0e:
    FUN_4195fa24(aQStack_44,pQVar2,pQVar3);
    QTransform::operator=(this_00,aQStack_44);
LAB_41954cc0:
    iVar1 = QTransform::type();
    QVar4 = (QGraphicsItemPrivate)((byte)this[0xab] & 0xdf | (iVar1 < 2) << 5);
  }
  this[0xab] = QVar4;
LAB_41954c4e:
  this[0xaa] = (QGraphicsItemPrivate)((byte)this[0xaa] & 0xef);
  return;
}
