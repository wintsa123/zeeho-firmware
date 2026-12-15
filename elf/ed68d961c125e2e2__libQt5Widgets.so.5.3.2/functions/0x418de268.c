// 功能：QGroupBox：设置 Checkable。
// 名称：setCheckable
// 地址：0x418de268
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::setCheckable(bool) */

void __thiscall QGroupBox::setCheckable(QGroupBox *this,bool param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  cVar1 = *(char *)(iVar2 + 0x109);
  *(bool *)(iVar2 + 0x109) = param_1;
  if (param_1) {
    setChecked(this,true);
    if (cVar1 != '\0') {
      return;
    }
    QWidget::setFocusPolicy((QWidget *)this,0xb);
    FUN_418de180(iVar2,1);
    QWidget::updateGeometry((QWidget *)this);
  }
  else {
    if (cVar1 != '\0') {
      QWidget::setFocusPolicy();
      FUN_418de180(iVar2,1);
      QWidget::updateGeometry((QWidget *)this);
    }
    FUN_418de180(iVar2,1);
    if (cVar1 == '\0') {
      return;
    }
  }
  FUN_418dde84(iVar2);
  QWidget::update((QWidget *)this);
  return;
}
