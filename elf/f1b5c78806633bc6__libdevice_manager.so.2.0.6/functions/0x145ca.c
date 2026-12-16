// 功能：通过表中偏移 4 处的函数指针转发调用。
// 名称：shutdown
// 地址：0x145ca
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceManagerImpl::shutdown() */

void __thiscall sp_device::SPDeviceManagerImpl::shutdown(SPDeviceManagerImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x000145d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 4))();
  return;
}
