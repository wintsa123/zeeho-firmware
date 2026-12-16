// 功能：实现 btAudioMgr_SendCmd_doPlayMedia：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr_SendCmd_doPlayMedia、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btAudioMgr_SendCmd_doPlayMedia
// 地址：0x2d6c0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btAudioMgr_SendCmd_doPlayMedia(spbt::_BTAddr*, spbt::BTScopeType, unsigned
   int, unsigned int, unsigned short) */

undefined4
spbt::BpBlueTooth::btAudioMgr_SendCmd_doPlayMedia
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btAudioMgr_SendCmd_doPlayMedia",0x32e,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
