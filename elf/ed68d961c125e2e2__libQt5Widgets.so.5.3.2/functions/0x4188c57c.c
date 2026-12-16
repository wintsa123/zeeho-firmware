// 功能：QTapAndHoldGesture：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4188c57c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTapAndHoldGesture::qt_metacast(char const*) */

QTapAndHoldGesture * __thiscall
QTapAndHoldGesture::qt_metacast(QTapAndHoldGesture *this,char *param_1)

{
  QTapAndHoldGesture *pQVar1;
  int iVar2;

  pQVar1 = (QTapAndHoldGesture *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QTapAndHoldGesture");
    if (iVar2 != 0) {
      pQVar1 = (QTapAndHoldGesture *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QGesture");
        if (iVar2 != 0) {
          pQVar1 = (QTapAndHoldGesture *)QObject::qt_metacast((char *)this);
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
