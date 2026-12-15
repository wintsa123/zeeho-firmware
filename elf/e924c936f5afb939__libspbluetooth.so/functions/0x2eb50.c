// 功能：实现 btSrv_setLocalUuid：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSrv_setLocalUuid、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btSrv_setLocalUuid
// 地址：0x2eb50
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_setLocalUuid(spbt::BTServiceUuidType, unsigned char, unsigned char*) */

undefined4
spbt::BpBlueTooth::btSrv_setLocalUuid(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_setLocalUuid",0x1f6,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
