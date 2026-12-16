// 功能：实现 BTPhoneMgr_setSpkVol：中止执行流程或报告断言失败；调用 spbt::SPBlueToothImpl::BTPhoneMgr_setSpkVol、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、abort、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTPhoneMgr_setSpkVol"，根据条件分支处理，返回处理结果。
// 名称：BTPhoneMgr_setSpkVol
// 地址：0x33e48
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTPhoneMgr_setSpkVol(spbt::_BTAddr*, unsigned char) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTPhoneMgr_setSpkVol(SPBlueToothImpl *this,_BTAddr *param_1,uchar param_2)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTPhoneMgr_setSpkVol",0x7a1,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                        "SPBlueTooth.cpp","BTPhoneMgr_setSpkVol",0x7a2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = (**(code **)(*piVar1 + 0x1a8))(piVar1,param_1,param_2);
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
