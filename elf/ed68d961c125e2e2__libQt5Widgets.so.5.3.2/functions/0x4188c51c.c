// 功能：QSwipeGesture：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4188c51c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSwipeGesture::qt_metacast(char const*) */

QSwipeGesture * __thiscall QSwipeGesture::qt_metacast(QSwipeGesture *this,char *param_1)

{
  QSwipeGesture *pQVar1;
  int iVar2;

  pQVar1 = (QSwipeGesture *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QSwipeGesture");
    if (iVar2 != 0) {
      pQVar1 = (QSwipeGesture *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QGesture");
        if (iVar2 != 0) {
          pQVar1 = (QSwipeGesture *)QObject::qt_metacast((char *)this);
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
