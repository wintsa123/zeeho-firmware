// 功能：QTimeEdit：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x418d27ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeEdit::qt_metacast(char const*) */

QTimeEdit * __thiscall QTimeEdit::qt_metacast(QTimeEdit *this,char *param_1)

{
  QTimeEdit *pQVar1;
  int iVar2;

  pQVar1 = (QTimeEdit *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QTimeEdit");
    if (iVar2 != 0) {
      pQVar1 = (QTimeEdit *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QDateTimeEdit");
        if (iVar2 != 0) {
          pQVar1 = (QTimeEdit *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QAbstractSpinBox");
            if (iVar2 != 0) {
              pQVar1 = (QTimeEdit *)QWidget::qt_metacast((QWidget *)this,param_1);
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
    pQVar1 = this;
  }
  return pQVar1;
}
