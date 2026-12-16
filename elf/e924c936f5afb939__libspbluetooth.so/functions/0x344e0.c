// 功能：实现 BTPhoneMgr_BTPhone_getIncomingCall：查询、读取或获取所需数据；调用 spbt::SPBlueToothImpl::BTPhoneMgr_BTPhone_getIncomingCall、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTPhoneMgr_BTPhone_getIncomingCall"，根据条件分支处理，返回…
// 名称：BTPhoneMgr_BTPhone_getIncomingCall
// 地址：0x344e0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTPhoneMgr_BTPhone_getIncomingCall(spbt::_BTAddr*, spbt::BTCall_*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTPhoneMgr_BTPhone_getIncomingCall
          (SPBlueToothImpl *this,_BTAddr *param_1,BTCall_ *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_4c,"BTPhoneMgr_BTPhone_getIncomingCall",0x81f,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTPhoneMgr_BTPhone_getIncomingCall",0x822);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x1e0))(piVar1,param_1,param_2);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
