// 功能：实现 BLEGattMgr_regGattUuid：中止执行流程或报告断言失败；调用 spbt::SPBlueToothImpl::BLEGattMgr_regGattUuid、AutoCheckApiTime::AutoCheckApiTime、AutoCheckApiTime::~AutoCheckApiTime、__android_log_print、abort，使用字符串 "BLEGattMgr_regGattUuid"，根据条件分支处理，返回处理结果。
// 名称：BLEGattMgr_regGattUuid
// 地址：0x35af0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BLEGattMgr_regGattUuid(unsigned char, unsigned char*, int) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BLEGattMgr_regGattUuid
          (SPBlueToothImpl *this,uchar param_1,uchar *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"BLEGattMgr_regGattUuid",0xb7d,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xb7f;
  }
  else {
    if (param_2 != (uchar *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x2b4))(piVar1,param_1,param_2,param_3);
      AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
      return uVar2;
    }
    uVar2 = 0xb80;
  }
  __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                      "SPBlueTooth.cpp","BLEGattMgr_regGattUuid",uVar2);
                    /* WARNING: Subroutine does not return */
  abort();
}
