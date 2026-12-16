// 功能：QLabel：设置 文本。
// 名称：setText
// 地址：0x418df31a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::setText(QString const&) */

void QLabel::setText(QString *param_1)

{
  byte bVar1;
  int iVar2;
  QString *in_r1;
  int iVar3;
  int *piVar4;
  QString *this;
  QString *local_30;
  undefined4 local_2c;
  QString *pQStack_28;
  undefined4 local_24;

  iVar3 = *(int *)(param_1 + 4);
  this = (QString *)(iVar3 + 0x140);
  local_30 = param_1;
  iVar2 = ::operator==(this,in_r1);
  if (iVar2 == 0) {
    piVar4 = *(int **)(iVar3 + 0x164);
    *(undefined4 *)(iVar3 + 0x164) = 0;
    FUN_418df1da(iVar3);
    QString::operator=(this,in_r1);
    *(byte *)(iVar3 + 0x15c) = *(byte *)(iVar3 + 0x15c) & 0xeb | 0x14;
    if (*(int *)(iVar3 + 0x160) == 1) {
      bVar1 = 1;
    }
    else {
      bVar1 = 0;
      if (*(int *)(iVar3 + 0x160) == 2) {
        bVar1 = Qt::mightBeRichText(this);
      }
    }
    *(int **)(iVar3 + 0x164) = piVar4;
    *(byte *)(iVar3 + 0x15c) = *(byte *)(iVar3 + 0x15c) & 0xf7 | (bVar1 & 1) << 3;
    iVar2 = FUN_418e0518(iVar3);
    if (iVar2 == 0) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x10))(piVar4);
      }
      *(undefined4 *)(iVar3 + 0x164) = 0;
    }
    else {
      FUN_418dedc8(iVar3);
    }
    if ((int)((uint)*(byte *)(iVar3 + 0x15c) << 0x1c) < 0) {
      QWidget::setAttribute(param_1,2,1);
    }
    FUN_418dea3e(iVar3);
    QWidget::accessibleName();
    iVar2 = *(int *)(local_30 + 4);
    FUN_4186e0ca(&local_30);
    if (iVar2 == 0) {
      local_30 = (QString *)QFont::QFont;
      local_2c = 0x800c;
      local_24 = 0xffffffff;
      pQStack_28 = param_1;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
    }
  }
  return;
}
