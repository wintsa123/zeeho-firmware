// 功能：实现 btAudioMgr_SendCmd_setCurrentPlayer：设置、写入或发送数据；调用 spbt::BlueTooth::btAudioMgr_SendCmd_setCurrentPlayer、__android_log_print，使用字符串 "BlueToothImpl"，返回处理结果。
// 名称：btAudioMgr_SendCmd_setCurrentPlayer
// 地址：0x3922c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btAudioMgr_SendCmd_setCurrentPlayer(spbt::_BTAddr*, unsigned short) */

undefined4 __thiscall
spbt::BlueTooth::btAudioMgr_SendCmd_setCurrentPlayer
          (BlueTooth *this,_BTAddr *param_1,ushort param_2)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btAudioMgr_SendCmd_setCurrentPlayer",0x69d,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
