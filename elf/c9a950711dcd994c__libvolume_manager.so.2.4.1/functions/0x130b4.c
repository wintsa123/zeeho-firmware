// 功能：将调用转交给 getVersion。
// 名称：getVersion
// 地址：0x130b4
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_volume::SPVolumeManagerImpl::getVersion(std::__cxx11::string&,
   std::__cxx11::string&) */

void __thiscall
sp_volume::SPVolumeManagerImpl::getVersion
          (SPVolumeManagerImpl *this,string *param_1,string *param_2)

{
  getVersion(this + *(int *)(*(int *)this + -0x2c),param_1,param_2);
  return;
}
