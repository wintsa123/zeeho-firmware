// 功能：QFlickGesture：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x419974ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFlickGesture::qt_metacast(char const*) */

QFlickGesture * __thiscall QFlickGesture::qt_metacast(QFlickGesture *this,char *param_1)

{
  QFlickGesture *pQVar1;
  int iVar2;

  pQVar1 = (QFlickGesture *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QFlickGesture");
    if (iVar2 != 0) {
      pQVar1 = (QFlickGesture *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QGesture");
        if (iVar2 != 0) {
          pQVar1 = (QFlickGesture *)QObject::qt_metacast((char *)this);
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
