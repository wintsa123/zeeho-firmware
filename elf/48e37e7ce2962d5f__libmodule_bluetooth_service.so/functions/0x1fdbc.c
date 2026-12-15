// 功能：实现 btSrv_GattaddCharacService：处理相关业务逻辑；调用 spbt::RG440_BlueTooth::btSrv_GattaddCharacService、__android_log_print、BTSrv_GattaddCharacService，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btSrv_GattaddCharacService
// 地址：0x1fdbc
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_GattaddCharacService(unsigned int, unsigned char*, int, unsigned
   char, unsigned char*, unsigned short) */

void spbt::RG440_BlueTooth::btSrv_GattaddCharacService
               (uint param_1,uchar *param_2,int param_3,uchar param_4,uchar *param_5,ushort param_6)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btSrv_GattaddCharacService",300,param_2,
                      param_3);
  BTSrv_GattaddCharacService(param_2,param_3,param_4,(uint)param_5 & 0xff);
  return;
}
