// 功能：实现 btSrv_setDutMode：设置、写入或发送数据；调用 spbt::RG440_BlueTooth::btSrv_setDutMode、__android_log_print、BTSrv_setDutMode，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btSrv_setDutMode
// 地址：0x1fafc
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_setDutMode(unsigned char) */

void __thiscall spbt::RG440_BlueTooth::btSrv_setDutMode(RG440_BlueTooth *this,uchar param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","btSrv_setDutMode",0xbd,param_1);
  BTSrv_setDutMode(param_1);
  return;
}
