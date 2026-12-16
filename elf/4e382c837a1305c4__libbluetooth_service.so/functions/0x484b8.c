// 功能：实现 btAudioMgr_SendCmd_getNowPlayingInfo：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr_SendCmd_getNowPlayingInfo、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：btAudioMgr_SendCmd_getNowPlayingInfo
// 地址：0x484b8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btAudioMgr_SendCmd_getNowPlayingInfo(spbt::_BTAddr*, unsigned int, unsigned
   int) */

undefined4
spbt::BpBlueTooth::btAudioMgr_SendCmd_getNowPlayingInfo(_BTAddr *param_1,uint param_2,uint param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btAudioMgr_SendCmd_getNowPlayingInfo",0x337,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
