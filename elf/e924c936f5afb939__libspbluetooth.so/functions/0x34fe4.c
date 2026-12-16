// 功能：实现 BTAudioMgr_SendCmd_setCurrentPlayer：设置、写入或发送数据；调用 spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_setCurrentPlayer、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTAudioMgr_SendCmd_setCurrentPlayer"，根据条件分支处理，返…
// 名称：BTAudioMgr_SendCmd_setCurrentPlayer
// 地址：0x34fe4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_setCurrentPlayer(spbt::_BTAddr*, unsigned short) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_setCurrentPlayer
          (SPBlueToothImpl *this,_BTAddr *param_1,ushort param_2)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_4c,"BTAudioMgr_SendCmd_setCurrentPlayer",0x9d6,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTAudioMgr_SendCmd_setCurrentPlayer",0x9d9);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x254))(piVar1,param_1,param_2);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
