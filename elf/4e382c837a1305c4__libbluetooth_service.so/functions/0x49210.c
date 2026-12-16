// 功能：实现 btPhoneMgr_getOutgoingCallPhone：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btPhoneMgr_getOutgoingCallPhone、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：btPhoneMgr_getOutgoingCallPhone
// 地址：0x49210
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_getOutgoingCallPhone(spbt::_BTAddr*) */

undefined4 spbt::BpBlueTooth::btPhoneMgr_getOutgoingCallPhone(_BTAddr *param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_getOutgoingCallPhone",0x268,
                      "bt lib interface is underfined.");
  return 1;
}
