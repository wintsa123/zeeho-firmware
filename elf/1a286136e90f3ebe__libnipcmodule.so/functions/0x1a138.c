// 功能：IpcModule::initial：调用 ipc_init 初始化 IPC 模块并返回0。
// 名称：initial
// 地址：0x1a138
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::initial() */

undefined4 __thiscall IpcModule::initial(IpcModule *this)

{
  ipc_init(this);
  return 0;
}
