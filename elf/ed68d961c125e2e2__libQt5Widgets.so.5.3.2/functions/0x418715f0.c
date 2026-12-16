// 功能：QApplication：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x418715f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::qt_metacast(char const*) */

QApplication * __thiscall QApplication::qt_metacast(QApplication *this,char *param_1)

{
  QApplication *pQVar1;
  int iVar2;

  pQVar1 = (QApplication *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QApplication");
    if (iVar2 != 0) {
      pQVar1 = (QApplication *)QGuiApplication::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
