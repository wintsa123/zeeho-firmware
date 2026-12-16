// 功能：插件退出时检查 +0x10 的 MCU 对象，非空才调用模块 final，不转发其返回值。
// 名称：final
// 地址：0x45130
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMPlugin::final() */

undefined4 __thiscall MCUCOMPlugin::final(MCUCOMPlugin *this)

{
  if (*(MCUCOMModule **)(this + 0x10) != (MCUCOMModule *)0x0) {
    MCUCOMModule::final(*(MCUCOMModule **)(this + 0x10));
  }
  return 0;
}
