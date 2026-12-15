// 功能：QAbstractScrollArea：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41906af0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::qt_metacast(char const*) */

QAbstractScrollArea * __thiscall
QAbstractScrollArea::qt_metacast(QAbstractScrollArea *this,char *param_1)

{
  QAbstractScrollArea *pQVar1;
  int iVar2;

  pQVar1 = (QAbstractScrollArea *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QAbstractScrollArea");
    if (iVar2 != 0) {
      pQVar1 = (QAbstractScrollArea *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QFrame");
        if (iVar2 != 0) {
          pQVar1 = (QAbstractScrollArea *)QWidget::qt_metacast((QWidget *)this,param_1);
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
