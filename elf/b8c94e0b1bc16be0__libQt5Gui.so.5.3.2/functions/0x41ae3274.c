// 功能：QGuiApplication：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41ae3274
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::qt_metacast(char const*) */

QGuiApplication * __thiscall QGuiApplication::qt_metacast(QGuiApplication *this,char *param_1)

{
  QGuiApplication *pQVar1;
  int iVar2;

  pQVar1 = (QGuiApplication *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QGuiApplication");
    if (iVar2 != 0) {
      pQVar1 = (QGuiApplication *)QCoreApplication::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
