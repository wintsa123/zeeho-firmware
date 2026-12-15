// 功能：QIntValidator：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bc2978
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIntValidator::qt_metacast(char const*) */

QIntValidator * __thiscall QIntValidator::qt_metacast(QIntValidator *this,char *param_1)

{
  QIntValidator *pQVar1;
  int iVar2;

  pQVar1 = (QIntValidator *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QIntValidator");
    if (iVar2 != 0) {
      pQVar1 = (QIntValidator *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QValidator");
        if (iVar2 != 0) {
          pQVar1 = (QIntValidator *)QObject::qt_metacast((char *)this);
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
