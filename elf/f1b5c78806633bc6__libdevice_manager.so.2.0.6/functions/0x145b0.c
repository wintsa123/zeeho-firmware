// 功能：实现 startup：处理相关业务逻辑；调用 sp_device::SPDeviceManagerImpl::startup，返回处理结果。
// 名称：startup
// 地址：0x145b0
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceManagerImpl::startup() */

void __thiscall sp_device::SPDeviceManagerImpl::startup(SPDeviceManagerImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x000145b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined4 **)(this + 4))();
  return;
}
