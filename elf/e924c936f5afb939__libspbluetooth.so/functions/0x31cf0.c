// 功能：实现 BTSrv_isEnabled：检查条件或比较数据并返回判断结果；调用 spbt::SPBlueToothImpl::BTSrv_isEnabled、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTSrv_isEnabled"，根据条件分支处理，返回处理结果。
// 名称：BTSrv_isEnabled
// 地址：0x31cf0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_isEnabled(bool*) */

undefined4 __thiscall spbt::SPBlueToothImpl::BTSrv_isEnabled(SPBlueToothImpl *this,bool *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTSrv_isEnabled",0x3c0,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTSrv_isEnabled",0x3c3);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_1);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
