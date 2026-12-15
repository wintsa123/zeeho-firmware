// 功能：QValidator：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bc294c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QValidator::qt_metacast(char const*) */

QValidator * __thiscall QValidator::qt_metacast(QValidator *this,char *param_1)

{
  QValidator *pQVar1;
  int iVar2;

  pQVar1 = (QValidator *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QValidator");
    if (iVar2 != 0) {
      pQVar1 = (QValidator *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
