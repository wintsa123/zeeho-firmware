// 功能：实现 BTSrv_stopAutoConnection：中止执行流程或报告断言失败；调用 spbt::SPBlueToothImpl::BTSrv_stopAutoConnection、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、abort、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTSrv_stopAutoConnection"，并访问全局量 LAB_00031b5c，根据条件分支处理。
// 名称：BTSrv_stopAutoConnection
// 地址：0x31ad4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_stopAutoConnection() */

undefined4 __thiscall spbt::SPBlueToothImpl::BTSrv_stopAutoConnection(SPBlueToothImpl *this)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int local_48;
  AutoCheckApiTime aAStack_44 [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_44,"BTSrv_stopAutoConnection",0x386,0,20000000);
  if (*(int *)(this + 8) == 0) {
    __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                        "SPBlueTooth.cpp","BTSrv_stopAutoConnection",0x387);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = (**(code **)(*(int *)this + 0x50))(this,&local_48);
  if (iVar1 == 0) {
    if (local_48 == 0) {
      uVar3 = (**(code **)(**(int **)(this + 8) + 0x2c))();
      goto LAB_00031b5c;
    }
    pcVar2 = "[%s][line is %d] CHECK_API is not bt on.So return.\n\n";
  }
  else {
    pcVar2 = "[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n";
  }
  __android_log_print(6,"SPBlueTooth",pcVar2,"BTSrv_stopAutoConnection",0x389);
  uVar3 = 1;
LAB_00031b5c:
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_44);
  return uVar3;
}
