// 功能：将调用转交给 getVersion。
// 名称：getVersion
// 地址：0x14630
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_device::SPDeviceManagerImpl::getVersion(std::__cxx11::string&,
   std::__cxx11::string&) */

void __thiscall
sp_device::SPDeviceManagerImpl::getVersion
          (SPDeviceManagerImpl *this,string *param_1,string *param_2)

{
  getVersion(this + *(int *)(*(int *)this + -0x2c),param_1,param_2);
  return;
}
