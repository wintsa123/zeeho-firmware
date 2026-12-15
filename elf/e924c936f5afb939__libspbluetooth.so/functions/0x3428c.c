// 功能：实现 BTPhoneMgr_BTPhone_activateVoiceRecognition：处理相关业务逻辑；调用 spbt::SPBlueToothImpl::BTPhoneMgr_BTPhone_activateVoiceRecognition、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTPhoneMgr_BTPhone_activateVoiceR…
// 名称：BTPhoneMgr_BTPhone_activateVoiceRecognition
// 地址：0x3428c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTPhoneMgr_BTPhone_activateVoiceRecognition(spbt::_BTAddr*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTPhoneMgr_BTPhone_activateVoiceRecognition
          (SPBlueToothImpl *this,_BTAddr *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_4c,"BTPhoneMgr_BTPhone_activateVoiceRecognition",0x7ee,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth",
                        "[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n",
                        "BTPhoneMgr_BTPhone_activateVoiceRecognition",0x7ef);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x1cc))(piVar1,param_1);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
