// 功能：实现 btSrv_getDiscoverableTimeout：执行同步、等待或加解锁操作；调用 spbt::BpBlueTooth::btSrv_getDiscoverableTimeout、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btSrv_getDiscoverableTimeout
// 地址：0x2efb0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_getDiscoverableTimeout(unsigned int*) */

undefined4 spbt::BpBlueTooth::btSrv_getDiscoverableTimeout(uint *param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_getDiscoverableTimeout",0x1bd,
                      "bt lib interface is underfined.");
  return 1;
}
