// 功能：实现 BTSrv_getDenyConnection：中止执行流程或报告断言失败；调用 spbt::SPBlueToothImpl::BTSrv_getDenyConnection、AutoCheckApiTime::AutoCheckApiTime、AutoCheckApiTime::~AutoCheckApiTime、__android_log_print、abort，使用字符串 "BTSrv_getDenyConnection"，根据条件分支处理，返回处理结果。
// 名称：BTSrv_getDenyConnection
// 地址：0x33144
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_getDenyConnection(spbt::_BTAddr*, unsigned int*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_getDenyConnection(SPBlueToothImpl *this,_BTAddr *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTSrv_getDenyConnection",0x5a9,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x5ab;
  }
  else if (param_1 == (_BTAddr *)0x0) {
    uVar2 = 0x5ad;
  }
  else {
    if (param_2 != (uint *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0xdc))(piVar1,param_1,param_2);
      AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
      return uVar2;
    }
    uVar2 = 0x5ae;
  }
  __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                      "SPBlueTooth.cpp","BTSrv_getDenyConnection",uVar2);
                    /* WARNING: Subroutine does not return */
  abort();
}
