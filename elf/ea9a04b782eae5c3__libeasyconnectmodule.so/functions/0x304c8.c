// 功能：EasyConnectModule：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x304c8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::qt_metacast(char const*) */

EasyConnectModule * __thiscall EasyConnectModule::qt_metacast(EasyConnectModule *this,char *param_1)

{
  EasyConnectModule *pEVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    this = (EasyConnectModule *)0x0;
  }
  else {
    iVar2 = strcmp(param_1,"EasyConnectModule");
    if ((iVar2 != 0) && (iVar2 = strcmp(param_1,"econnectbase"), iVar2 != 0)) {
      pEVar1 = (EasyConnectModule *)QObject::qt_metacast((char *)this);
      return pEVar1;
    }
  }
  return this;
}
