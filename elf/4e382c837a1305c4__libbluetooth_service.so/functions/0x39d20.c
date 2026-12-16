// 功能：实现 btSrv_cancelDiscovery：处理相关业务逻辑；调用 spbt::BlueTooth::btSrv_cancelDiscovery、__android_log_print、BTSrv_cancelDiscovery，使用字符串 "BlueToothImpl"，返回处理结果。
// 名称：btSrv_cancelDiscovery
// 地址：0x39d20
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_cancelDiscovery() */

void spbt::BlueTooth::btSrv_cancelDiscovery(void)

{
  __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_cancelDiscovery",0x238);
  BTSrv_cancelDiscovery();
  return;
}
