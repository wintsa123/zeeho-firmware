// 功能：实现 btPhoneMgr_isMicMute：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btPhoneMgr_isMicMute、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：btPhoneMgr_isMicMute
// 地址：0x49088
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_isMicMute(bool*) */

undefined4 spbt::BpBlueTooth::btPhoneMgr_isMicMute(bool *param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_isMicMute",0x27e,
                      "bt lib interface is underfined.");
  return 1;
}
