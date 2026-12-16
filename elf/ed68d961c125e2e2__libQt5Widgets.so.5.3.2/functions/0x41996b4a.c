// 功能：QGraphicsItemAnimation：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41996b4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::qt_metacast(char const*) */

QGraphicsItemAnimation * __thiscall
QGraphicsItemAnimation::qt_metacast(QGraphicsItemAnimation *this,char *param_1)

{
  QGraphicsItemAnimation *pQVar1;
  int iVar2;

  pQVar1 = (QGraphicsItemAnimation *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QGraphicsItemAnimation");
    if (iVar2 != 0) {
      pQVar1 = (QGraphicsItemAnimation *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
