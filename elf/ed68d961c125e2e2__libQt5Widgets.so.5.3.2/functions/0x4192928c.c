// 功能：QAbstractItemView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4192928c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::qt_metacast(char const*) */

QAbstractItemView * __thiscall QAbstractItemView::qt_metacast(QAbstractItemView *this,char *param_1)

{
  QAbstractItemView *pQVar1;
  int iVar2;

  pQVar1 = (QAbstractItemView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QAbstractItemView");
    if (iVar2 != 0) {
      pQVar1 = (QAbstractItemView *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAbstractScrollArea");
        if (iVar2 != 0) {
          pQVar1 = (QAbstractItemView *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QFrame");
            if (iVar2 != 0) {
              pQVar1 = (QAbstractItemView *)QWidget::qt_metacast((QWidget *)this,param_1);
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
