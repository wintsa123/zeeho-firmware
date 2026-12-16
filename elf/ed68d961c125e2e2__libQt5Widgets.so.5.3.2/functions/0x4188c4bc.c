// 功能：QPanGesture：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4188c4bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPanGesture::qt_metacast(char const*) */

QPanGesture * __thiscall QPanGesture::qt_metacast(QPanGesture *this,char *param_1)

{
  QPanGesture *pQVar1;
  int iVar2;

  pQVar1 = (QPanGesture *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QPanGesture");
    if (iVar2 != 0) {
      pQVar1 = (QPanGesture *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QGesture");
        if (iVar2 != 0) {
          pQVar1 = (QPanGesture *)QObject::qt_metacast((char *)this);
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
