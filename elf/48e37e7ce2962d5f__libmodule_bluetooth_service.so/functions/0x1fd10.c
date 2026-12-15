// 功能：实现 btSrv_GattregGattUuid：处理相关业务逻辑；调用 spbt::RG440_BlueTooth::btSrv_GattregGattUuid、__android_log_print、BTSrv_GattregGattUuid，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btSrv_GattregGattUuid
// 地址：0x1fd10
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_GattregGattUuid(unsigned char, unsigned char*, int) */

void __thiscall
spbt::RG440_BlueTooth::btSrv_GattregGattUuid
          (RG440_BlueTooth *this,uchar param_1,uchar *param_2,int param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btSrv_GattregGattUuid",0x114,param_1);
  BTSrv_GattregGattUuid(param_1,param_2,param_3);
  return;
}
