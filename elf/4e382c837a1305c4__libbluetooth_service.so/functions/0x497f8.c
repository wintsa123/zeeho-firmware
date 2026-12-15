// 功能：实现 btSrv_GattaddPrimaryService：处理相关业务逻辑；调用 spbt::BpBlueTooth::btSrv_GattaddPrimaryService、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：btSrv_GattaddPrimaryService
// 地址：0x497f8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_GattaddPrimaryService(unsigned int, unsigned char*, int) */

undefined4 spbt::BpBlueTooth::btSrv_GattaddPrimaryService(uint param_1,uchar *param_2,int param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_GattaddPrimaryService",0x212,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
