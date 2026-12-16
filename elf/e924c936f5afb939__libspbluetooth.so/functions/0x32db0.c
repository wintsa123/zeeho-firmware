// 功能：实现 BTSrv_setPairMode：设置、写入或发送数据；调用 spbt::SPBlueToothImpl::BTSrv_setPairMode、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTSrv_setPairMode"，并访问全局量 LAB_00032e30，根据条件分支处理。
// 名称：BTSrv_setPairMode
// 地址：0x32db0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_setPairMode(spbt::BTPairMode) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_setPairMode(SPBlueToothImpl *this,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_48;
  AutoCheckApiTime aAStack_44 [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_44,"BTSrv_setPairMode",0x565,0,20000000);
  iVar1 = (**(code **)(*(int *)this + 0x50))(this,&local_48);
  if (iVar1 == 0) {
    if (local_48 == 0) {
      piVar2 = *(int **)(this + 8);
      if (piVar2 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_2);
        goto LAB_00032e30;
      }
      uVar4 = 0x56a;
      pcVar3 = "[%s:%d] BlueTooth service is not initialized!\n";
    }
    else {
      uVar4 = 0x566;
      pcVar3 = "[%s][line is %d] CHECK_API is not bt on.So return.\n\n";
    }
  }
  else {
    uVar4 = 0x566;
    pcVar3 = "[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n";
  }
  __android_log_print(6,"SPBlueTooth",pcVar3,"BTSrv_setPairMode",uVar4);
  uVar4 = 1;
LAB_00032e30:
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_44);
  return uVar4;
}
