// 功能：PowerManagerModulePlugin::final：若插件持有模块(this+0x10)非空则调用 PowerManagerModule::final 停止该模块，返回 0。
// 名称：final
// 地址：0x168b0
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModulePlugin::final() */

undefined4 __thiscall PowerManagerModulePlugin::final(PowerManagerModulePlugin *this)

{
  if (*(PowerManagerModule **)(this + 0x10) != (PowerManagerModule *)0x0) {
    PowerManagerModule::final(*(PowerManagerModule **)(this + 0x10));
  }
  return 0;
}
