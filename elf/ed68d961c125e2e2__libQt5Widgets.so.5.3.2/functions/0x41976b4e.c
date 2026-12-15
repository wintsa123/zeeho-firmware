// 功能：QGraphicsTransform：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41976b4e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTransform::qt_metacast(char const*) */

QGraphicsTransform * __thiscall
QGraphicsTransform::qt_metacast(QGraphicsTransform *this,char *param_1)

{
  QGraphicsTransform *pQVar1;
  int iVar2;

  pQVar1 = (QGraphicsTransform *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QGraphicsTransform");
    if (iVar2 != 0) {
      pQVar1 = (QGraphicsTransform *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
