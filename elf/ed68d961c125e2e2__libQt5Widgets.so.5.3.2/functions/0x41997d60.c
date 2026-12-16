// 功能：QGraphicsOpacityEffect：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41997d60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsOpacityEffect::qt_metacast(char const*) */

QGraphicsOpacityEffect * __thiscall
QGraphicsOpacityEffect::qt_metacast(QGraphicsOpacityEffect *this,char *param_1)

{
  QGraphicsOpacityEffect *pQVar1;
  int iVar2;

  pQVar1 = (QGraphicsOpacityEffect *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QGraphicsOpacityEffect");
    if (iVar2 != 0) {
      pQVar1 = (QGraphicsOpacityEffect *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QGraphicsEffect");
        if (iVar2 != 0) {
          pQVar1 = (QGraphicsOpacityEffect *)QObject::qt_metacast((char *)this);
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
