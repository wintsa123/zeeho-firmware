// 功能：实现 btSrv_regSdpRfcommUuid：处理相关业务逻辑；调用 spbt::RG440_BlueTooth::btSrv_regSdpRfcommUuid、__android_log_print、BTSrv_regSdpRfcommUuid，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btSrv_regSdpRfcommUuid
// 地址：0x1fbdc
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_regSdpRfcommUuid(unsigned char*, int) */

void __thiscall
spbt::RG440_BlueTooth::btSrv_regSdpRfcommUuid(RG440_BlueTooth *this,uchar *param_1,int param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btSrv_regSdpRfcommUuid",0xdd,param_1,param_2)
  ;
  BTSrv_regSdpRfcommUuid(param_1,param_2);
  return;
}
