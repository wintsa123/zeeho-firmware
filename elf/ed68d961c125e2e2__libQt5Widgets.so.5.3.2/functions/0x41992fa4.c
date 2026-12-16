// 功能：QAbstractButton：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41992fa4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::qt_metacast(char const*) */

QAbstractButton * __thiscall QAbstractButton::qt_metacast(QAbstractButton *this,char *param_1)

{
  QAbstractButton *pQVar1;
  int iVar2;

  pQVar1 = (QAbstractButton *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QAbstractButton");
    if (iVar2 != 0) {
      pQVar1 = (QAbstractButton *)QWidget::qt_metacast((QWidget *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
