// 功能：MCUCOMPlugin：读取 ModuleObj。
// 名称：getModuleObj
// 地址：0x414d6
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMPlugin::getModuleObj() */

undefined4 __thiscall MCUCOMPlugin::getModuleObj(MCUCOMPlugin *this)

{
  return *(undefined4 *)(this + 0x10);
}
