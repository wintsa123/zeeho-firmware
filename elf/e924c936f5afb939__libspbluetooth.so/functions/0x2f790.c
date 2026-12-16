// 功能：实现 BTSrv_GattregGattUuid：处理相关业务逻辑；调用 spbt::SPBlueTooth::BTSrv_GattregGattUuid、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：BTSrv_GattregGattUuid
// 地址：0x2f790
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueTooth::BTSrv_GattregGattUuid(unsigned char, unsigned char*, int) */

undefined4 spbt::SPBlueTooth::BTSrv_GattregGattUuid(uchar param_1,uchar *param_2,int param_3)

{
  __android_log_print(6,"SPBlueTooth","[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n",
                      "BTSrv_GattregGattUuid",0xb5f,param_2,param_3);
  return 1;
}
