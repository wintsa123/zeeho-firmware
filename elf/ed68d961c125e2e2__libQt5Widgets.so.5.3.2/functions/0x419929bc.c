// 功能：QProxyStyle：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x419929bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::qt_metacast(char const*) */

QProxyStyle * __thiscall QProxyStyle::qt_metacast(QProxyStyle *this,char *param_1)

{
  QProxyStyle *pQVar1;
  int iVar2;

  pQVar1 = (QProxyStyle *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QProxyStyle");
    if (iVar2 != 0) {
      pQVar1 = (QProxyStyle *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QCommonStyle");
        if (iVar2 != 0) {
          pQVar1 = (QProxyStyle *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QStyle");
            if (iVar2 != 0) {
              pQVar1 = (QProxyStyle *)QObject::qt_metacast((char *)this);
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
    pQVar1 = this;
  }
  return pQVar1;
}
