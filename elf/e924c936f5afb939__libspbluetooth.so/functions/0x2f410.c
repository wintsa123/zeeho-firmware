// 功能：实现 btSrv_isDiscovering：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btSrv_isDiscovering、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btSrv_isDiscovering
// 地址：0x2f410
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_isDiscovering(bool*) */

undefined4 spbt::BpBlueTooth::btSrv_isDiscovering(bool *param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_isDiscovering",0x186,
                      "bt lib interface is underfined.");
  return 1;
}
