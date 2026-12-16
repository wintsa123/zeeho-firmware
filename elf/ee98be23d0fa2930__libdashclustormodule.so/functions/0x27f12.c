// 功能：DashClustorPlugin：读取 ModuleObj。
// 名称：getModuleObj
// 地址：0x27f12
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorPlugin::getModuleObj() */

undefined4 __thiscall DashClustorPlugin::getModuleObj(DashClustorPlugin *this)

{
  return *(undefined4 *)(this + 0x10);
}
