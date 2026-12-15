// 功能：实现 BTAudioMgr_SendCmd_doAddMediaToNowPlayingList：设置、写入或发送数据；调用 spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_doAddMediaToNowPlayingList、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTAudioMgr_SendCmd_doAddMed…
// 名称：BTAudioMgr_SendCmd_doAddMediaToNowPlayingList
// 地址：0x35274
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_doAddMediaToNowPlayingList(spbt::_BTAddr*,
   spbt::BTScopeType, unsigned int, unsigned int, unsigned short) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_doAddMediaToNowPlayingList
          (SPBlueToothImpl *this,undefined4 param_1,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined2 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_54,"BTAudioMgr_SendCmd_doAddMediaToNowPlayingList",0xa13,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTAudioMgr_SendCmd_doAddMediaToNowPlayingList",0xa16);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x268))(piVar1,param_1,param_3,param_4,param_5,param_6);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
  return uVar2;
}
