// 功能：ECSDKAPPManagerImpl：处理 UploadNightModeStatus。
// 名称：handleUploadNightModeStatus
// 地址：0x4cbc8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadNightModeStatus(std::shared_ptr<AEvent> const&)
    */

int __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadNightModeStatus
          (ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  int iVar1;
  int iVar2;
  pointer_____offset_0x8___ *this_00;
  int *piVar3;
  AEvent *this_01;
  int *local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  local_34 = (int *)0x0;
  this_01 = *(AEvent **)param_1;
  local_30[0] = auStack_28;
  FUN_0004bf5c((string *)local_30,"isNightModeOn","");
  iVar2 = AEvent::findVariant(this_01,(string *)local_30,(ECVariant *)&local_34);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  if (iVar2 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleUploadNightModeStatus find ECvariant failed");
    iVar2 = -2;
  }
  else {
    if (local_34 == (int *)0x0) {
      this_00 = &void::typeinfo;
    }
    else {
      this_00 = (pointer_____offset_0x8___ *)(**(code **)(*local_34 + 8))();
    }
    iVar2 = std::type_info::operator==((type_info *)this_00,(type_info *)&bool::typeinfo);
    if ((iVar2 == 0) || (local_34 == (int *)0xfffffffc)) {
      entry();
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))();
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    iVar1 = local_34[1];
    piVar3 = (int *)CarbitECSDK::ECSDK::getInstance();
    iVar2 = (**(code **)(*piVar3 + 0x90))(piVar3,(char)iVar1);
    if (iVar2 == 0) {
      ecLog(0x10,1,"DEBUG",
            "[ECSDKAPPManagerImpl]:handleUploadNightModeStatus successfully, isNightModeOn=%d",
            (char)iVar1);
    }
    else {
      ecLog(0x10,1,"DEBUG",
            "[ECSDKAPPManagerImpl]:handleUploadNightModeStatus failed, return value: %d",iVar2);
    }
  }
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 4))();
  }
  return iVar2;
}
