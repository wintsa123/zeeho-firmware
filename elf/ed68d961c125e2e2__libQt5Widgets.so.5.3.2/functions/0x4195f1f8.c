// 功能：QGraphicsTextItem：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4195f1f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::qt_metacast(char const*) */

QGraphicsTextItem * __thiscall QGraphicsTextItem::qt_metacast(QGraphicsTextItem *this,char *param_1)

{
  QGraphicsTextItem *pQVar1;
  int iVar2;

  pQVar1 = (QGraphicsTextItem *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QGraphicsTextItem");
    if (iVar2 != 0) {
      pQVar1 = (QGraphicsTextItem *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QGraphicsObject");
        if (iVar2 == 0) {
          pQVar1 = this;
        }
        else {
          iVar2 = strcmp(param_1,"QGraphicsItem");
          if ((iVar2 != 0) &&
             (iVar2 = strcmp(param_1,"org.qt-project.Qt.QGraphicsItem"), iVar2 != 0)) {
            pQVar1 = (QGraphicsTextItem *)QObject::qt_metacast((char *)this);
            return pQVar1;
          }
          pQVar1 = this + 8;
        }
      }
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
