// 功能：实现 btSrv_setLocalBtName：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSrv_setLocalBtName、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btSrv_setLocalBtName
// 地址：0x2f138
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_setLocalBtName(char*) */

undefined4 spbt::BpBlueTooth::btSrv_setLocalBtName(char *param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_setLocalBtName",0x1ab,
                      "bt lib interface is underfined.");
  return 1;
}
