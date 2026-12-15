// 功能：实现 btSrv_GattunregGattUuid：处理相关业务逻辑；调用 spbt::RG440_BlueTooth::btSrv_GattunregGattUuid、__android_log_print、BTSrv_GattunregGattUuid，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btSrv_GattunregGattUuid
// 地址：0x1fd4c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_GattunregGattUuid(unsigned int) */

void __thiscall spbt::RG440_BlueTooth::btSrv_GattunregGattUuid(RG440_BlueTooth *this,uint param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btSrv_GattunregGattUuid",0x11c,param_1);
  BTSrv_GattunregGattUuid(param_1);
  return;
}
