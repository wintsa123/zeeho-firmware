// 功能：实现 BTAudioMgr_SendCmd_setAbsoluteVolume：设置、写入或发送数据；调用 spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_setAbsoluteVolume、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTAudioMgr_SendCmd_setAbsoluteVolume"，根据条件分支处…
// 名称：BTAudioMgr_SendCmd_setAbsoluteVolume
// 地址：0x35408
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_setAbsoluteVolume(spbt::_BTAddr*, unsigned char) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_setAbsoluteVolume
          (SPBlueToothImpl *this,_BTAddr *param_1,uchar param_2)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_4c,"BTAudioMgr_SendCmd_setAbsoluteVolume",0xa37,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTAudioMgr_SendCmd_setAbsoluteVolume",0xa3a);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x274))(piVar1,param_1,param_2);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
