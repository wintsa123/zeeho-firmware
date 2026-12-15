// 功能：实现 BTAudioMgr_SendCmd_getAvrcpMusicInfo：设置、写入或发送数据；调用 spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_getAvrcpMusicInfo、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTAudioMgr_SendCmd_getAvrcpMusicInfo"，根据条件分支处…
// 名称：BTAudioMgr_SendCmd_getAvrcpMusicInfo
// 地址：0x34e04
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_getAvrcpMusicInfo(spbt::_BTAddr*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_getAvrcpMusicInfo(SPBlueToothImpl *this,_BTAddr *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_4c,"BTAudioMgr_SendCmd_getAvrcpMusicInfo",0x9a8,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTAudioMgr_SendCmd_getAvrcpMusicInfo",0x9ab);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x244))(piVar1,param_1);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
