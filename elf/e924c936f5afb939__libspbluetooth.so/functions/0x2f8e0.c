// 功能：实现 BTSrv_GattDisconnect：清理、释放相关资源或注销对象；调用 spbt::SPBlueTooth::BTSrv_GattDisconnect、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：BTSrv_GattDisconnect
// 地址：0x2f8e0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueTooth::BTSrv_GattDisconnect(int, spbt::_BTAddr*, int) */

undefined4 spbt::SPBlueTooth::BTSrv_GattDisconnect(int param_1,_BTAddr *param_2,int param_3)

{
  __android_log_print(6,"SPBlueTooth","[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n",
                      "BTSrv_GattDisconnect",0xb74,param_2,param_3);
  return 1;
}
