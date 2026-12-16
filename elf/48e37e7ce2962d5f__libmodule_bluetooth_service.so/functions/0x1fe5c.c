// 功能：实现 btSrv_GattaddAllService：处理相关业务逻辑；调用 spbt::RG440_BlueTooth::btSrv_GattaddAllService、__android_log_print、BTSrv_GattaddAllService，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btSrv_GattaddAllService
// 地址：0x1fe5c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_GattaddAllService(unsigned int) */

void __thiscall spbt::RG440_BlueTooth::btSrv_GattaddAllService(RG440_BlueTooth *this,uint param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btSrv_GattaddAllService",0x13c,param_1);
  BTSrv_GattaddAllService(param_1);
  return;
}
