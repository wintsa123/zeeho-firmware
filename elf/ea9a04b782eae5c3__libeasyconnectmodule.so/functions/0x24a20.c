// 功能：EasyConnectPlugin：读取 ModuleObj。
// 名称：getModuleObj
// 地址：0x24a20
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectPlugin::getModuleObj() */

undefined4 __thiscall EasyConnectPlugin::getModuleObj(EasyConnectPlugin *this)

{
  return *(undefined4 *)(this + 0x10);
}
