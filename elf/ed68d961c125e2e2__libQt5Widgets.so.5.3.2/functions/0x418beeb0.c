// 功能：QAbstractButton：设置 文本。
// 名称：setText
// 地址：0x418beeb0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::setText(QString const&) */

void QAbstractButton::setText(QString *param_1)

{
  int iVar1;
  QString *in_r1;
  int iVar2;
  QString *local_28;
  undefined4 local_24;
  QString *pQStack_20;
  undefined4 local_1c;

  iVar2 = *(int *)(param_1 + 4);
  local_28 = param_1;
  iVar1 = ::operator==((QString *)(iVar2 + 0x100),in_r1);
  if (iVar1 == 0) {
    QString::operator=((QString *)(iVar2 + 0x100),in_r1);
    *(undefined4 *)(iVar2 + 300) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x130) = 0xffffffff;
    QWidget::update((QWidget *)param_1);
    QWidget::updateGeometry((QWidget *)param_1);
    local_1c = 0xffffffff;
    local_28 = (QString *)QFont::QFont;
    local_24 = 0x800c;
    pQStack_20 = param_1;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_28);
  }
  return;
}
