// 功能：QWidget：设置 Mask。
// 名称：setMask
// 地址：0x41881c4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setMask(QRegion const&) */

void __thiscall QWidget::setMask(QWidget *this,QRegion *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  QWidgetPrivate *this_00;
  QRegion aQStack_38 [4];
  QRegion aQStack_34 [4];
  uint local_30;
  uint uStack_2c;
  int local_28;
  int iStack_24;

  this_00 = *(QWidgetPrivate **)(this + 4);
  QWidgetPrivate::createExtra(this_00);
  uVar2 = QRegion::operator==(param_1,(QRegion *)(*(int *)(this_00 + 0x40) + 0x20));
  if (uVar2 != 0) {
    return;
  }
  QRegion::QRegion(aQStack_38,(QRegion *)(*(int *)(this_00 + 0x40) + 0x20));
  QRegion::operator=((QRegion *)(*(int *)(this_00 + 0x40) + 0x20),param_1);
  bVar1 = QRegion::isEmpty();
  *(byte *)(*(int *)(this_00 + 0x40) + 0x44) =
       *(byte *)(*(int *)(this_00 + 0x40) + 0x44) & 0x7f | (bVar1 ^ 1) << 7;
  iVar3 = FUN_418739be(this,0x3c);
  if (iVar3 != 0) {
    QWidgetPrivate::setMask_sys(this_00,param_1);
    iVar3 = isVisible(this);
    if (iVar3 != 0) {
      iVar3 = *(int *)(this + 0x14);
      if (*(char *)(*(int *)(this_00 + 0x40) + 0x44) < '\0') {
        uVar2 = *(uint *)(iVar3 + 8) & 1;
        if (uVar2 != 0) goto LAB_41881d04;
        local_28 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
        iStack_24 = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
        local_30 = uVar2;
        uStack_2c = uVar2;
        QRegion::QRegion(aQStack_34,(QRegion *)&local_30);
        QRegion::operator-=(aQStack_34,param_1);
        iVar3 = QRegion::isEmpty();
        if (iVar3 == 0) {
          QWidgetPrivate::setDirtyOpaqueRegion(this_00);
          local_30 = *(uint *)(*(int *)(this + 0x14) + 0x10);
          uStack_2c = *(uint *)(*(int *)(this + 0x14) + 0x14);
          FUN_4188a98c(aQStack_34,(QRegion *)&local_30);
          update(*(QWidget **)(*(int *)(this + 4) + 8),aQStack_34);
        }
        iVar3 = QRegion::isEmpty();
        if (iVar3 == 0) {
          QRegion::operator-((QRegion *)&local_30,param_1);
          update(this,(QRegion *)&local_30);
          QRegion::~QRegion((QRegion *)&local_30);
        }
      }
      else {
        local_28 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
        iStack_24 = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
        local_30 = uVar2;
        uStack_2c = uVar2;
        QRegion::QRegion(aQStack_34,&local_30,0);
        QRegion::operator-=(aQStack_34,aQStack_38);
        iVar3 = QRegion::isEmpty();
        if (iVar3 == 0) {
          QWidgetPrivate::setDirtyOpaqueRegion(this_00);
          update(this,aQStack_34);
        }
      }
      QRegion::~QRegion(aQStack_34);
    }
  }
LAB_41881d04:
  QRegion::~QRegion(aQStack_38);
  return;
}
