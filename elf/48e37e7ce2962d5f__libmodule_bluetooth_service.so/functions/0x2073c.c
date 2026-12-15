// 功能：实现 btAudioMgr_disallowAudioIn：处理相关业务逻辑；调用 spbt::RG440_BlueTooth::btAudioMgr_disallowAudioIn、__android_log_print、BTAudioMgr_disallowAudioIn，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btAudioMgr_disallowAudioIn
// 地址：0x2073c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_disallowAudioIn() */

void spbt::RG440_BlueTooth::btAudioMgr_disallowAudioIn(void)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btAudioMgr_disallowAudioIn",0x298);
  BTAudioMgr_disallowAudioIn();
  return;
}
