// 功能：QDoubleSpinBox：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41995030
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::qt_metacast(char const*) */

QDoubleSpinBox * __thiscall QDoubleSpinBox::qt_metacast(QDoubleSpinBox *this,char *param_1)

{
  QDoubleSpinBox *pQVar1;
  int iVar2;

  pQVar1 = (QDoubleSpinBox *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QDoubleSpinBox");
    if (iVar2 != 0) {
      pQVar1 = (QDoubleSpinBox *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAbstractSpinBox");
        if (iVar2 != 0) {
          pQVar1 = (QDoubleSpinBox *)QWidget::qt_metacast((QWidget *)this,param_1);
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
