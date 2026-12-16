// 功能：InfoModule：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4209bde8
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::qt_metacast(char const*) */

InfoModule * __thiscall InfoModule::qt_metacast(InfoModule *this,char *param_1)

{
  InfoModule *pIVar1;
  int iVar2;

  pIVar1 = (InfoModule *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"InfoModule");
    if (iVar2 != 0) {
      pIVar1 = (InfoModule *)QObject::qt_metacast((char *)this);
      return pIVar1;
    }
    pIVar1 = this;
  }
  return pIVar1;
}
