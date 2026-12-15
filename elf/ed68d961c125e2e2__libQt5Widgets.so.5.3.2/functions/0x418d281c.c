// 功能：QDateEdit：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x418d281c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateEdit::qt_metacast(char const*) */

QDateEdit * __thiscall QDateEdit::qt_metacast(QDateEdit *this,char *param_1)

{
  QDateEdit *pQVar1;
  int iVar2;

  pQVar1 = (QDateEdit *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QDateEdit");
    if (iVar2 != 0) {
      pQVar1 = (QDateEdit *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QDateTimeEdit");
        if (iVar2 != 0) {
          pQVar1 = (QDateEdit *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QAbstractSpinBox");
            if (iVar2 != 0) {
              pQVar1 = (QDateEdit *)QWidget::qt_metacast((QWidget *)this,param_1);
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
