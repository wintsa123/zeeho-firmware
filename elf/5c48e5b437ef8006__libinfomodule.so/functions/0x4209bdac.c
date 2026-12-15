// 功能：InfoModulePlugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4209bdac
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModulePlugin::qt_metacast(char const*) */

InfoModulePlugin * __thiscall InfoModulePlugin::qt_metacast(InfoModulePlugin *this,char *param_1)

{
  InfoModulePlugin *pIVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    this = (InfoModulePlugin *)0x0;
  }
  else {
    iVar2 = strcmp(param_1,"InfoModulePlugin");
    if ((iVar2 != 0) && (iVar2 = strcmp(param_1,"module/0.1"), iVar2 != 0)) {
      pIVar1 = (InfoModulePlugin *)QObject::qt_metacast((char *)this);
      return pIVar1;
    }
  }
  return this;
}
