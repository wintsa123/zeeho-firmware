// 功能：实现 BTSrv_GattaddDescripService：处理相关业务逻辑；调用 spbt::SPBlueTooth::BTSrv_GattaddDescripService、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：BTSrv_GattaddDescripService
// 地址：0x2f850
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueTooth::BTSrv_GattaddDescripService(int, unsigned char*, int, unsigned char, unsigned
   char*, unsigned short) */

undefined4
spbt::SPBlueTooth::BTSrv_GattaddDescripService
          (int param_1,uchar *param_2,int param_3,uchar param_4,uchar *param_5,ushort param_6)

{
  __android_log_print(6,"SPBlueTooth","[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n",
                      "BTSrv_GattaddDescripService",0xb6b,param_2,param_3);
  return 1;
}
