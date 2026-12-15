// 功能：实现 bleGattMgr_StartDiscovery：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::bleGattMgr_StartDiscovery、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：bleGattMgr_StartDiscovery
// 地址：0x2d1f0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleGattMgr_StartDiscovery(unsigned int) */

undefined4 spbt::BpBlueTooth::bleGattMgr_StartDiscovery(uint param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","bleGattMgr_StartDiscovery",0x385,
                      "bt lib interface is underfined.");
  return 1;
}
