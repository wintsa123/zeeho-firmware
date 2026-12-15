// 功能：实现 BLEGattMgr_unregGattUuid：中止执行流程或报告断言失败；调用 spbt::SPBlueToothImpl::BLEGattMgr_unregGattUuid、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、abort、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BLEGattMgr_unregGattUuid"，根据条件分支处理，返回处理结果。
// 名称：BLEGattMgr_unregGattUuid
// 地址：0x35ba0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BLEGattMgr_unregGattUuid(int) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BLEGattMgr_unregGattUuid(SPBlueToothImpl *this,int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BLEGattMgr_unregGattUuid",0xb87,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                        "SPBlueTooth.cpp","BLEGattMgr_unregGattUuid",0xb88);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = (**(code **)(*piVar1 + 0x2b8))(piVar1,param_1);
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
