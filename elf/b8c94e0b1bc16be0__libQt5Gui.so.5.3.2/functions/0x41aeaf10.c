// 功能：QInputMethod：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41aeaf10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethod::qt_metacast(char const*) */

QInputMethod * __thiscall QInputMethod::qt_metacast(QInputMethod *this,char *param_1)

{
  QInputMethod *pQVar1;
  int iVar2;

  pQVar1 = (QInputMethod *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QInputMethod");
    if (iVar2 != 0) {
      pQVar1 = (QInputMethod *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
