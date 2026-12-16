// 功能：实现 BTSrv_setDenyConnection：中止执行流程或报告断言失败；调用 spbt::SPBlueToothImpl::BTSrv_setDenyConnection、AutoCheckApiTime::AutoCheckApiTime、AutoCheckApiTime::~AutoCheckApiTime、__android_log_print、abort，使用字符串 "BTSrv_setDenyConnection"，根据条件分支处理，返回处理结果。
// 名称：BTSrv_setDenyConnection
// 地址：0x32ff4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_setDenyConnection(spbt::_BTAddr*, unsigned int, bool) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_setDenyConnection
          (SPBlueToothImpl *this,_BTAddr *param_1,uint param_2,bool param_3)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"BTSrv_setDenyConnection",0x597,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x598;
  }
  else {
    if (param_1 != (_BTAddr *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0xd4))(piVar1,param_1,param_2,param_3);
      AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
      return uVar2;
    }
    uVar2 = 0x599;
  }
  __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                      "SPBlueTooth.cpp","BTSrv_setDenyConnection",uVar2);
                    /* WARNING: Subroutine does not return */
  abort();
}
