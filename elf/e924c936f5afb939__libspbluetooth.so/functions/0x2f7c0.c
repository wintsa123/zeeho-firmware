// 功能：实现 BTSrv_GattunregGattUuid：处理相关业务逻辑；调用 spbt::SPBlueTooth::BTSrv_GattunregGattUuid、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：BTSrv_GattunregGattUuid
// 地址：0x2f7c0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueTooth::BTSrv_GattunregGattUuid(int) */

undefined4 spbt::SPBlueTooth::BTSrv_GattunregGattUuid(int param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n",
                      "BTSrv_GattunregGattUuid",0xb62);
  return 1;
}
