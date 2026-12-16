// 功能：实现 bleGattMgr_CancelDiscovery：处理相关业务逻辑；调用 spbt::BlueTooth::bleGattMgr_CancelDiscovery、__android_log_print，使用字符串 "BlueToothImpl"，返回处理结果。
// 名称：bleGattMgr_CancelDiscovery
// 地址：0x397a4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::bleGattMgr_CancelDiscovery() */

undefined4 spbt::BlueTooth::bleGattMgr_CancelDiscovery(void)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","bleGattMgr_CancelDiscovery",0x729,
                      "bt lib interface is underfined.");
  return 1;
}
