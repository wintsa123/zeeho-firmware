// 功能：实现 BTPhoneMgr_pbap_test_getPhoneBook：检查条件或比较数据并返回判断结果；调用 spbt::SPBlueToothImpl::BTPhoneMgr_pbap_test_getPhoneBook、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTPhoneMgr_pbap_test_getPhoneBook"，根据条件分支处理，读…
// 名称：BTPhoneMgr_pbap_test_getPhoneBook
// 地址：0x37498
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTPhoneMgr_pbap_test_getPhoneBook() */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTPhoneMgr_pbap_test_getPhoneBook(SPBlueToothImpl *this)

{
  undefined4 uVar1;
  AutoCheckApiTime aAStack_44 [52];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_44,"BTPhoneMgr_pbap_test_getPhoneBook",0x89b,0,20000000);
  if (*(int **)(this + 8) == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTPhoneMgr_pbap_test_getPhoneBook",0x89e);
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 8) + 0x208))();
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_44);
  return uVar1;
}
