// 功能：通过过程链接表转发对 IpcModule::ipc_set_camera 的调用。
// 名称：ipc_set_camera
// 地址：0x17bb8
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

void __thiscall IpcModule::ipc_set_camera(IpcModule *this,uchar param_1)

{
  ipc_set_camera(this,param_1);
  return;
}
