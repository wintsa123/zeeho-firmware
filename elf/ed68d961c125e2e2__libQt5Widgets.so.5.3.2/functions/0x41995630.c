// 功能：QStackedWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41995630
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedWidget::qt_metacast(char const*) */

QStackedWidget * __thiscall QStackedWidget::qt_metacast(QStackedWidget *this,char *param_1)

{
  QStackedWidget *pQVar1;
  int iVar2;

  pQVar1 = (QStackedWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QStackedWidget");
    if (iVar2 != 0) {
      pQVar1 = (QStackedWidget *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QFrame");
        if (iVar2 != 0) {
          pQVar1 = (QStackedWidget *)QWidget::qt_metacast((QWidget *)this,param_1);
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
