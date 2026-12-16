// 功能：实现 btSrv_GattDisconnect：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btSrv_GattDisconnect、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：btSrv_GattDisconnect
// 地址：0x496e0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_GattDisconnect(unsigned int, spbt::_BTAddr*, unsigned int) */

undefined4 spbt::BpBlueTooth::btSrv_GattDisconnect(uint param_1,_BTAddr *param_2,uint param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_GattDisconnect",0x221,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
