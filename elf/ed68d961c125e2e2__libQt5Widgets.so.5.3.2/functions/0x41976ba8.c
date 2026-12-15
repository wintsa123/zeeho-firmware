// 功能：QGraphicsRotation：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41976ba8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRotation::qt_metacast(char const*) */

QGraphicsRotation * __thiscall QGraphicsRotation::qt_metacast(QGraphicsRotation *this,char *param_1)

{
  QGraphicsRotation *pQVar1;
  int iVar2;

  pQVar1 = (QGraphicsRotation *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QGraphicsRotation");
    if (iVar2 != 0) {
      pQVar1 = (QGraphicsRotation *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QGraphicsTransform");
        if (iVar2 != 0) {
          pQVar1 = (QGraphicsRotation *)QObject::qt_metacast((char *)this);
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
