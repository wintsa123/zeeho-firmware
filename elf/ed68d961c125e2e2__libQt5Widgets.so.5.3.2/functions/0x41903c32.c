// 功能：QToolBox：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41903c32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::qt_metacast(char const*) */

QToolBox * __thiscall QToolBox::qt_metacast(QToolBox *this,char *param_1)

{
  QToolBox *pQVar1;
  int iVar2;

  pQVar1 = (QToolBox *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QToolBox");
    if (iVar2 != 0) {
      pQVar1 = (QToolBox *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QFrame");
        if (iVar2 != 0) {
          pQVar1 = (QToolBox *)QWidget::qt_metacast((QWidget *)this,param_1);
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
