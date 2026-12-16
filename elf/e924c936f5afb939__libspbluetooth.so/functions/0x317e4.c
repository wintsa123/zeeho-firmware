// 功能：实现 BTSrv_initBTService：中止执行流程或报告断言失败；调用 spbt::SPBlueToothImpl::BTSrv_initBTService、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、abort、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTSrv_initBTService"，根据条件分支处理，读写参数对象字段。
// 名称：BTSrv_initBTService
// 地址：0x317e4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_initBTService(spbt::BTServiceConfig_*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_initBTService(SPBlueToothImpl *this,BTServiceConfig_ *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_50;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTSrv_initBTService",0x358,0,20000000);
  if (*(int *)(this + 8) == 0) {
    __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                        "SPBlueTooth.cpp","BTSrv_initBTService",0x359);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = (**(code **)(*(int *)this + 0x50))(this,&local_50);
  if (iVar1 == 0) {
    if (local_50 == 0) {
      __android_log_print(3,"SPBlueTooth","[%s:%d] BlueTooth service is  on !So return.\n",
                          "BTSrv_initBTService",0x35f);
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(**(int **)(this + 8) + 0x20))(*(int **)(this + 8),param_1);
    }
  }
  else {
    __android_log_print(6,"SPBlueTooth",
                        "[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n",
                        "BTSrv_initBTService",0x35c);
    uVar2 = 1;
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
