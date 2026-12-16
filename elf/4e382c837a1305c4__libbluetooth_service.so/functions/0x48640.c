// 功能：实现 btAudioMgr_SendCmd_setCurrentPlayer：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr_SendCmd_setCurrentPlayer、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：btAudioMgr_SendCmd_setCurrentPlayer
// 地址：0x48640
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btAudioMgr_SendCmd_setCurrentPlayer(spbt::_BTAddr*, unsigned short) */

undefined4 __thiscall
spbt::BpBlueTooth::btAudioMgr_SendCmd_setCurrentPlayer
          (BpBlueTooth *this,_BTAddr *param_1,ushort param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btAudioMgr_SendCmd_setCurrentPlayer",0x323,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
