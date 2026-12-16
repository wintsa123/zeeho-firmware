// 功能：实现 BTPhoneMgr_BTPhone_deactivateVoiceRecognition：处理相关业务逻辑；调用 spbt::SPBlueToothImpl::BTPhoneMgr_BTPhone_deactivateVoiceRecognition、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTPhoneMgr_BTPhone_deactivate…
// 名称：BTPhoneMgr_BTPhone_deactivateVoiceRecognition
// 地址：0x34300
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTPhoneMgr_BTPhone_deactivateVoiceRecognition(spbt::_BTAddr*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTPhoneMgr_BTPhone_deactivateVoiceRecognition
          (SPBlueToothImpl *this,_BTAddr *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_4c,"BTPhoneMgr_BTPhone_deactivateVoiceRecognition",0x7f6,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth",
                        "[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n",
                        "BTPhoneMgr_BTPhone_deactivateVoiceRecognition",0x7f7);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x1d0))(piVar1,param_1);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
