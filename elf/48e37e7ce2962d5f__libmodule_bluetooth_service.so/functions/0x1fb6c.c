// 功能：实现 btSrv_getDeviceUuid：查询、读取或获取所需数据；调用 spbt::RG440_BlueTooth::btSrv_getDeviceUuid、__android_log_print、BTSrv_getDeviceUuid，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btSrv_getDeviceUuid
// 地址：0x1fb6c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_getDeviceUuid(spbt::_BTAddr*, spbt::_BTSrvUuid*) */

void __thiscall
spbt::RG440_BlueTooth::btSrv_getDeviceUuid
          (RG440_BlueTooth *this,_BTAddr *param_1,_BTSrvUuid *param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","btSrv_getDeviceUuid",0xcd,param_1,param_2);
  BTSrv_getDeviceUuid(param_1,param_2);
  return;
}
