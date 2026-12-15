// 功能：QGraphicsProxyWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x419661a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::qt_metacast(char const*) */

QGraphicsProxyWidget * __thiscall
QGraphicsProxyWidget::qt_metacast(QGraphicsProxyWidget *this,char *param_1)

{
  QGraphicsProxyWidget *pQVar1;
  int iVar2;

  pQVar1 = (QGraphicsProxyWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QGraphicsProxyWidget");
    if (iVar2 != 0) {
      pQVar1 = (QGraphicsProxyWidget *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QGraphicsWidget");
        if (iVar2 == 0) {
          pQVar1 = this;
        }
        else {
          iVar2 = strcmp(param_1,"QGraphicsLayoutItem");
          if (iVar2 != 0) {
            iVar2 = strcmp(param_1,"org.qt-project.Qt.QGraphicsItem");
            if (iVar2 == 0) {
              return this + 8;
            }
            iVar2 = strcmp(param_1,"org.qt-project.Qt.QGraphicsLayoutItem");
            if (iVar2 != 0) {
              pQVar1 = (QGraphicsProxyWidget *)0x0;
              if (param_1 != (char *)0x0) {
                iVar2 = strcmp(param_1,"QGraphicsObject");
                if (iVar2 == 0) {
                  pQVar1 = this;
                }
                else {
                  iVar2 = strcmp(param_1,"QGraphicsItem");
                  if ((iVar2 != 0) &&
                     (iVar2 = strcmp(param_1,"org.qt-project.Qt.QGraphicsItem"), iVar2 != 0)) {
                    pQVar1 = (QGraphicsProxyWidget *)QObject::qt_metacast((char *)this);
                    return pQVar1;
                  }
                  pQVar1 = this + 8;
                }
              }
              return pQVar1;
            }
          }
          pQVar1 = this + 0x10;
        }
      }
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
