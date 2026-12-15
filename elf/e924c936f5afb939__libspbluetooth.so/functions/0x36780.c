// 功能：实现 BleSetParam：设置、写入或发送数据；调用 spbt::SPBlueToothImpl::BleSetParam、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BleSetParam"，根据条件分支处理，返回处理结果。
// 名称：BleSetParam
// 地址：0x36780
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BleSetParam(spbt::bleParams*) */

undefined4 __thiscall spbt::SPBlueToothImpl::BleSetParam(SPBlueToothImpl *this,bleParams *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BleSetParam",0xc34,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BleSetParam",0xc37);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x304))(piVar1,param_1);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
