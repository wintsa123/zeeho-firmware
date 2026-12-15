// 功能：实现 bleGattMgr_StartDiscovery：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::bleGattMgr_StartDiscovery、__android_log_print，使用字符串 "BlueToothImpl"，返回处理结果。
// 名称：bleGattMgr_StartDiscovery
// 地址：0x3976c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::bleGattMgr_StartDiscovery(unsigned int) */

undefined4 spbt::BlueTooth::bleGattMgr_StartDiscovery(uint param_1)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","bleGattMgr_StartDiscovery",0x726,
                      "bt lib interface is underfined.");
  return 1;
}
