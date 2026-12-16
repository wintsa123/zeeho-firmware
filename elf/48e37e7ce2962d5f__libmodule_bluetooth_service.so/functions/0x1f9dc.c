// 功能：实现 btSrv_setLocalPin：设置、写入或发送数据；调用 spbt::RG440_BlueTooth::btSrv_setLocalPin、__android_log_print、BTSrv_setLocalPin，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btSrv_setLocalPin
// 地址：0x1f9dc
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_setLocalPin(char*) */

void __thiscall spbt::RG440_BlueTooth::btSrv_setLocalPin(RG440_BlueTooth *this,char *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pszPin=%s\n","btSrv_setLocalPin",0x92,param_1);
  BTSrv_setLocalPin(param_1);
  return;
}
