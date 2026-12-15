// 功能：实现 BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly：处理相关业务逻辑；调用 spbt::SPBlueToothImpl::BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTPhoneMgr_BTPhoneb…
// 名称：BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly
// 地址：0x34664
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly(spbt::_BTAddr*,
   spbt::BTPhonebookSource) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly
          (SPBlueToothImpl *this,undefined4 param_1,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_4c,"BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly",0x844,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly",0x847);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x1ec))(piVar1,param_1,param_3);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
