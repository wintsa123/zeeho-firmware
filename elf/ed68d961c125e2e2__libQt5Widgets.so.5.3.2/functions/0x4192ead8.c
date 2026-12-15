// 功能：QHeaderView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4192ead8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::qt_metacast(char const*) */

QHeaderView * __thiscall QHeaderView::qt_metacast(QHeaderView *this,char *param_1)

{
  QHeaderView *pQVar1;
  int iVar2;

  pQVar1 = (QHeaderView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QHeaderView");
    if (iVar2 != 0) {
      pQVar1 = (QHeaderView *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAbstractItemView");
        if (iVar2 != 0) {
          pQVar1 = (QHeaderView *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QAbstractScrollArea");
            if (iVar2 != 0) {
              pQVar1 = (QHeaderView *)0x0;
              if (param_1 != (char *)0x0) {
                iVar2 = strcmp(param_1,"QFrame");
                if (iVar2 != 0) {
                  pQVar1 = (QHeaderView *)QWidget::qt_metacast((QWidget *)this,param_1);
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
    pQVar1 = this;
  }
  return pQVar1;
}
