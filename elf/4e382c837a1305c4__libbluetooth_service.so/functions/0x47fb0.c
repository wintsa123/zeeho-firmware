// 功能：实现 bleGattMgr_getConnectionState：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::bleGattMgr_getConnectionState、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：bleGattMgr_getConnectionState
// 地址：0x47fb0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleGattMgr_getConnectionState(unsigned int, spbt::_BTAddr*,
   spbt::BLEGattConnectState*) */

undefined4
spbt::BpBlueTooth::bleGattMgr_getConnectionState
          (uint param_1,_BTAddr *param_2,BLEGattConnectState *param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","bleGattMgr_getConnectionState",0x391,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
