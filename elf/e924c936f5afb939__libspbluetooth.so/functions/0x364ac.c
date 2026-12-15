// 功能：实现 BLEGattMgr_SetAdvertiseStart：中止执行流程或报告断言失败；调用 spbt::SPBlueToothImpl::BLEGattMgr_SetAdvertiseStart、AutoCheckApiTime::AutoCheckApiTime、AutoCheckApiTime::~AutoCheckApiTime、__android_log_print、abort，使用字符串 "BLEGattMgr_SetAdvertiseStart"，根据条件分支处理，返回处理结果。
// 名称：BLEGattMgr_SetAdvertiseStart
// 地址：0x364ac
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BLEGattMgr_SetAdvertiseStart(unsigned int, unsigned int, unsigned char*,
   unsigned char, unsigned char*, unsigned char) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BLEGattMgr_SetAdvertiseStart
          (SPBlueToothImpl *this,uint param_1,uint param_2,uchar *param_3,uchar param_4,
          uchar *param_5,uchar param_6)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_54 [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"BLEGattMgr_SetAdvertiseStart",0xc01,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xc02;
  }
  else if (param_3 == (uchar *)0x0) {
    uVar2 = 0xc03;
  }
  else {
    if (param_5 != (uchar *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x2f0))(piVar1,param_1,param_2,param_3,param_4,param_5,param_6)
      ;
      AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
      return uVar2;
    }
    uVar2 = 0xc04;
  }
  __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                      "SPBlueTooth.cpp","BLEGattMgr_SetAdvertiseStart",uVar2);
                    /* WARNING: Subroutine does not return */
  abort();
}
