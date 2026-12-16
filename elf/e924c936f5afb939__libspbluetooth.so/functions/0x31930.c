// 功能：实现 BTSrv_startAutoConnection：中止执行流程或报告断言失败；调用 spbt::SPBlueToothImpl::BTSrv_startAutoConnection、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、abort、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTSrv_startAutoConnection"，并访问全局量 LAB_000319b8，根据条件分支处理。
// 名称：BTSrv_startAutoConnection
// 地址：0x31930
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_startAutoConnection() */

undefined4 __thiscall spbt::SPBlueToothImpl::BTSrv_startAutoConnection(SPBlueToothImpl *this)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int local_48;
  AutoCheckApiTime aAStack_44 [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_44,"BTSrv_startAutoConnection",0x372,0,20000000);
  if (*(int *)(this + 8) == 0) {
    __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                        "SPBlueTooth.cpp","BTSrv_startAutoConnection",0x373);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = (**(code **)(*(int *)this + 0x50))(this,&local_48);
  if (iVar1 == 0) {
    if (local_48 == 0) {
      uVar3 = (**(code **)(**(int **)(this + 8) + 0x28))();
      goto LAB_000319b8;
    }
    pcVar2 = "[%s][line is %d] CHECK_API is not bt on.So return.\n\n";
  }
  else {
    pcVar2 = "[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n";
  }
  __android_log_print(6,"SPBlueTooth",pcVar2,"BTSrv_startAutoConnection",0x375);
  uVar3 = 1;
LAB_000319b8:
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_44);
  return uVar3;
}
