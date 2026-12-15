// 功能：QSpinBox：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41995004
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::qt_metacast(char const*) */

QSpinBox * __thiscall QSpinBox::qt_metacast(QSpinBox *this,char *param_1)

{
  QSpinBox *pQVar1;
  int iVar2;

  pQVar1 = (QSpinBox *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QSpinBox");
    if (iVar2 != 0) {
      pQVar1 = (QSpinBox *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAbstractSpinBox");
        if (iVar2 != 0) {
          pQVar1 = (QSpinBox *)QWidget::qt_metacast((QWidget *)this,param_1);
          return pQVar1;
        }
        pQVar1 = this;
      }
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
