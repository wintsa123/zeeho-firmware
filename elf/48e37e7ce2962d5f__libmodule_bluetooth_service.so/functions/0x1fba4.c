// 功能：实现 btSrv_getVersion：查询、读取或获取所需数据；调用 spbt::RG440_BlueTooth::btSrv_getVersion、__android_log_print、BTSrv_getVersion，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btSrv_getVersion
// 地址：0x1fba4
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_getVersion(unsigned char*, int) */

void __thiscall
spbt::RG440_BlueTooth::btSrv_getVersion(RG440_BlueTooth *this,uchar *param_1,int param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","btSrv_getVersion",0xd5,param_1,param_2);
  BTSrv_getVersion(param_1,param_2);
  return;
}
