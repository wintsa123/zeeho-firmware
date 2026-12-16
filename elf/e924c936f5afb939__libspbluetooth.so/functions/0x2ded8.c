// 功能：实现 btPhoneMgr_BTPhone_deactivateVoiceRecognition：处理相关业务逻辑；调用 spbt::BpBlueTooth::btPhoneMgr_BTPhone_deactivateVoiceRecognition、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btPhoneMgr_BTPhone_deactivateVoiceRecognition
// 地址：0x2ded8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_BTPhone_deactivateVoiceRecognition(spbt::_BTAddr*) */

undefined4 spbt::BpBlueTooth::btPhoneMgr_BTPhone_deactivateVoiceRecognition(_BTAddr *param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btPhoneMgr_BTPhone_deactivateVoiceRecognition"
                      ,0x2a9,"bt lib interface is underfined.");
  return 1;
}
