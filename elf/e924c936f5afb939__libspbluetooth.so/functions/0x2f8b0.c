// 功能：实现 BTSrv_GattWriteData：设置、写入或发送数据；调用 spbt::SPBlueTooth::BTSrv_GattWriteData、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：BTSrv_GattWriteData
// 地址：0x2f8b0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueTooth::BTSrv_GattWriteData(int, unsigned short, int, int, unsigned char*, unsigned
   short) */

undefined4
spbt::SPBlueTooth::BTSrv_GattWriteData
          (int param_1,ushort param_2,int param_3,int param_4,uchar *param_5,ushort param_6)

{
  __android_log_print(6,"SPBlueTooth","[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n",
                      "BTSrv_GattWriteData",0xb71,param_2,param_3);
  return 1;
}
