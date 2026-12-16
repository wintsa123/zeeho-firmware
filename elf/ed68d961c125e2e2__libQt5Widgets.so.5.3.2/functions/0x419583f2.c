// 功能：实现 deviceTransform：转换、编码或序列化数据；调用 QGraphicsItem::deviceTransform、FUN_4195f968、FUN_4195ff86、parentItem、QTransform::QTransform，操作全局量 LAB_41958474，根据条件分支处理，包含循环遍历。
// 名称：deviceTransform
// 地址：0x419583f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::deviceTransform(QTransform const&) const */

QGraphicsItem * __thiscall QGraphicsItem::deviceTransform(QGraphicsItem *this,QTransform *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  Data *local_b0;
  undefined8 local_ac;
  QTransform aQStack_a4 [44];
  undefined8 local_78;
  QTransform aQStack_4c [48];

  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar1 = FUN_4195f968(uVar3);
  if (iVar1 == 0) {
    FUN_4195ff86(uVar3);
    QTransform::operator*((QTransform *)this,(QTransform *)(*(int *)(param_1 + 4) + 0x50));
    return this;
  }
  local_b0 = (Data *)&QListData::shared_null;
  do {
    if (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0xa6) << 0x1d)) {
      iVar1 = parentItem((QGraphicsItem *)param_1);
      QTransform::QTransform(aQStack_a4);
      if (iVar1 != 0) {
        sceneTransform();
        QTransform::operator=(aQStack_a4,aQStack_4c);
      }
      QTransform::operator*(aQStack_4c,aQStack_a4);
      local_78 = pos((QGraphicsItem *)param_1);
      local_ac = QTransform::map((QPointF *)aQStack_4c);
      QTransform::fromTranslate((float)local_ac,(float)((ulonglong)local_ac >> 0x20));
      if (*(int *)(*(int *)(param_1 + 4) + 0x48) != 0) {
        FUN_4195fa24(aQStack_4c,*(int *)(*(int *)(param_1 + 4) + 0x48),(QTransform *)&local_78);
        QTransform::operator=((QTransform *)&local_78,aQStack_4c);
      }
      for (iVar1 = 0; iVar1 < (int)(*(uint *)(local_b0 + 0xc) - *(uint *)(local_b0 + 8));
          iVar1 = iVar1 + 1) {
        QGraphicsItemPrivate::combineTransformFromParent
                  (*(QGraphicsItemPrivate **)
                    (*(int *)(local_b0 + (*(uint *)(local_b0 + 8) + iVar1) * 4 + 0x10) + 4),
                   (QTransform *)&local_78,(QTransform *)0x0);
      }
      FUN_4188a994(this,(QTransform *)&local_78);
      goto LAB_41958474;
    }
    if (*(uint *)local_b0 < 2) {
      puVar2 = (undefined4 *)QListData::prepend();
      *puVar2 = param_1;
    }
    else {
      puVar2 = (undefined4 *)FUN_4196041c(&local_b0,0,1);
      *puVar2 = param_1;
    }
    param_1 = (QTransform *)parentItem((QGraphicsItem *)param_1);
  } while (param_1 != (QTransform *)0x0);
  QTransform::QTransform((QTransform *)this);
LAB_41958474:
  iVar1 = FUN_4186e0b6(local_b0);
  if (iVar1 == 0) {
    QListData::dispose(local_b0);
    return this;
  }
  return this;
}
