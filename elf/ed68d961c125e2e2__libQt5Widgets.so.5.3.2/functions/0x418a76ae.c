// 功能：QCommonStyle：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x418a76ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommonStyle::qt_metacast(char const*) */

QCommonStyle * __thiscall QCommonStyle::qt_metacast(QCommonStyle *this,char *param_1)

{
  QCommonStyle *pQVar1;
  int iVar2;

  pQVar1 = (QCommonStyle *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QCommonStyle");
    if (iVar2 != 0) {
      pQVar1 = (QCommonStyle *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QStyle");
        if (iVar2 != 0) {
          pQVar1 = (QCommonStyle *)QObject::qt_metacast((char *)this);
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
