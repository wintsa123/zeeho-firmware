// 功能：实现 bleGattMgr_CancelDiscovery：处理相关业务逻辑；调用 spbt::RG440_BlueTooth::bleGattMgr_CancelDiscovery、__android_log_print、BleGattMgr_CancelDiscovery，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：bleGattMgr_CancelDiscovery
// 地址：0x21264
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGattMgr_CancelDiscovery() */

void spbt::RG440_BlueTooth::bleGattMgr_CancelDiscovery(void)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGattMgr_CancelDiscovery",0x424);
  BleGattMgr_CancelDiscovery();
  return;
}
