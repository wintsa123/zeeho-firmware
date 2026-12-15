// 功能：实现 btAudioMgr_SendCmd_getPlayerInfo：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr_SendCmd_getPlayerInfo、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btAudioMgr_SendCmd_getPlayerInfo
// 地址：0x2d7d8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btAudioMgr_SendCmd_getPlayerInfo(spbt::_BTAddr*, unsigned int, unsigned int)
    */

undefined4
spbt::BpBlueTooth::btAudioMgr_SendCmd_getPlayerInfo(_BTAddr *param_1,uint param_2,uint param_3)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btAudioMgr_SendCmd_getPlayerInfo",800,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
