// 功能：实现 btSrv_getBondedDevicesNum：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv_getBondedDevicesNum、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btSrv_getBondedDevicesNum
// 地址：0x2f250
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_getBondedDevicesNum(unsigned int*) */

undefined4 spbt::BpBlueTooth::btSrv_getBondedDevicesNum(uint *param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_getBondedDevicesNum",0x19c,
                      "bt lib interface is underfined.");
  return 1;
}
