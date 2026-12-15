// 功能：实现 BTSrv_GattSetEventMask：设置、写入或发送数据；调用 spbt::SPBlueTooth::BTSrv_GattSetEventMask、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：BTSrv_GattSetEventMask
// 地址：0x2f910
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueTooth::BTSrv_GattSetEventMask(int, int) */

undefined4 __thiscall
spbt::SPBlueTooth::BTSrv_GattSetEventMask(SPBlueTooth *this,int param_1,int param_2)

{
  __android_log_print(6,"SPBlueTooth","[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n",
                      "BTSrv_GattSetEventMask",0xb77,param_1,param_2);
  return 1;
}
