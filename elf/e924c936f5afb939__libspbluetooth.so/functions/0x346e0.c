// 功能：实现 BTPhoneMgr_BTPhonebook_cancelReloadPhonebook：处理相关业务逻辑；调用 spbt::SPBlueToothImpl::BTPhoneMgr_BTPhonebook_cancelReloadPhonebook、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTPhoneMgr_BTPhonebook_cancelRe…
// 名称：BTPhoneMgr_BTPhonebook_cancelReloadPhonebook
// 地址：0x346e0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTPhoneMgr_BTPhonebook_cancelReloadPhonebook(spbt::_BTAddr*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTPhoneMgr_BTPhonebook_cancelReloadPhonebook
          (SPBlueToothImpl *this,_BTAddr *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_4c,"BTPhoneMgr_BTPhonebook_cancelReloadPhonebook",0x850,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTPhoneMgr_BTPhonebook_cancelReloadPhonebook",0x853);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x1f0))(piVar1,param_1);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
