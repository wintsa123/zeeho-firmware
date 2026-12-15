// 功能：实现 btPhoneMgr_disallowHfpAudio：处理相关业务逻辑；调用 spbt::BpBlueTooth::btPhoneMgr_disallowHfpAudio、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：btPhoneMgr_disallowHfpAudio
// 地址：0x490f8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_disallowHfpAudio() */

undefined4 spbt::BpBlueTooth::btPhoneMgr_disallowHfpAudio(void)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_disallowHfpAudio",0x277,
                      "bt lib interface is underfined.");
  return 1;
}
