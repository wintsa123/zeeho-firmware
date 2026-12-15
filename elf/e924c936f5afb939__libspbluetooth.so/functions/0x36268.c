// 功能：实现 BLEGattMgr_getConnectionState：中止执行流程或报告断言失败；调用 spbt::SPBlueToothImpl::BLEGattMgr_getConnectionState、AutoCheckApiTime::AutoCheckApiTime、AutoCheckApiTime::~AutoCheckApiTime、__android_log_print、abort，使用字符串 "BLEGattMgr_getConnectionState"，根据条件分支处理，返回处理结果。
// 名称：BLEGattMgr_getConnectionState
// 地址：0x36268
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BLEGattMgr_getConnectionState(unsigned int, spbt::_BTAddr*,
   spbt::BLEGattConnectState*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BLEGattMgr_getConnectionState
          (SPBlueToothImpl *this,uint param_1,_BTAddr *param_2,BLEGattConnectState *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"BLEGattMgr_getConnectionState",0xbe5,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xbe6;
  }
  else if (param_2 == (_BTAddr *)0x0) {
    uVar2 = 0xbe7;
  }
  else {
    if (param_3 != (BLEGattConnectState *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x2cc))(piVar1,param_1,param_2,param_3);
      AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
      return uVar2;
    }
    uVar2 = 0xbe8;
  }
  __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                      "SPBlueTooth.cpp","BLEGattMgr_getConnectionState",uVar2);
                    /* WARNING: Subroutine does not return */
  abort();
}
