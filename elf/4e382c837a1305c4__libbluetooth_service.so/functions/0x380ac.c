// 功能：实现 btSrv_setPairMode：设置、写入或发送数据；调用 spbt::BlueTooth::btSrv_setPairMode、__android_log_print，使用字符串 "BlueToothImpl"，返回处理结果。
// 名称：btSrv_setPairMode
// 地址：0x380ac
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_setPairMode(spbt::BTPairMode) */

undefined4
spbt::BlueTooth::btSrv_setPairMode(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btSrv_setPairMode",0x37a,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
