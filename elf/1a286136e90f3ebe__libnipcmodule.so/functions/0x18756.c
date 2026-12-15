// 功能：IpcModulePlugin::final：若已创建 IpcModule 实例则调用 IpcModule::final 结束模块并返回0。
// 名称：final
// 地址：0x18756
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModulePlugin::final() */

undefined4 __thiscall IpcModulePlugin::final(IpcModulePlugin *this)

{
  if (*(int *)(this + 0x10) != 0) {
    IpcModule::final();
  }
  return 0;
}
