// 功能：QGraphicsBlurEffect：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41997d00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsBlurEffect::qt_metacast(char const*) */

QGraphicsBlurEffect * __thiscall
QGraphicsBlurEffect::qt_metacast(QGraphicsBlurEffect *this,char *param_1)

{
  QGraphicsBlurEffect *pQVar1;
  int iVar2;

  pQVar1 = (QGraphicsBlurEffect *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QGraphicsBlurEffect");
    if (iVar2 != 0) {
      pQVar1 = (QGraphicsBlurEffect *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QGraphicsEffect");
        if (iVar2 != 0) {
          pQVar1 = (QGraphicsBlurEffect *)QObject::qt_metacast((char *)this);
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
