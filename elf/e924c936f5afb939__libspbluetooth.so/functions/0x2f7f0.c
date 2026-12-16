// 功能：实现 BTSrv_GattaddPrimaryService：处理相关业务逻辑；调用 spbt::SPBlueTooth::BTSrv_GattaddPrimaryService、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：BTSrv_GattaddPrimaryService
// 地址：0x2f7f0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueTooth::BTSrv_GattaddPrimaryService(int, unsigned char*, int) */

undefined4 spbt::SPBlueTooth::BTSrv_GattaddPrimaryService(int param_1,uchar *param_2,int param_3)

{
  __android_log_print(6,"SPBlueTooth","[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n",
                      "BTSrv_GattaddPrimaryService",0xb65,param_2,param_3);
  return 1;
}
