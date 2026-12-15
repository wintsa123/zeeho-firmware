// 功能：SPDeviceManagerCallbackWapper：设置 CB。
// 名称：setCB
// 地址：0x15108
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceManagerCallbackWapper::setCB(sp_device::SPDeviceManagerCallback*) */

void __thiscall
sp_device::SPDeviceManagerCallbackWapper::setCB
          (SPDeviceManagerCallbackWapper *this,SPDeviceManagerCallback *param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  *(SPDeviceManagerCallback **)(this + 0x1c) = param_1;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  return;
}
