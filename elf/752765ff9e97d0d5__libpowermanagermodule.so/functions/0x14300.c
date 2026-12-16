// 功能：PowerManagerModulePlugin：读取 ModuleObj。
// 名称：getModuleObj
// 地址：0x14300
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModulePlugin::getModuleObj() */

undefined4 __thiscall PowerManagerModulePlugin::getModuleObj(PowerManagerModulePlugin *this)

{
  return *(undefined4 *)(this + 0x10);
}
