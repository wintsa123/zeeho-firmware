// 功能：ECSDKAPPManagerImpl：处理 EnablePhoneHUD。
// 名称：handleEnablePhoneHUD
// 地址：0x4c544
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleEnablePhoneHUD(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handleEnablePhoneHUD
          (ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  AEvent *this_00;
  int local_2c;
  undefined1 *local_28 [2];
  undefined1 auStack_20 [16];

  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleEnablePhoneHUD");
  this_00 = *(AEvent **)param_1;
  local_2c = 0;
  local_28[0] = auStack_20;
  FUN_0004bf5c((string *)local_28,"supportFunction","");
  iVar1 = AEvent::findInt32(this_00,(string *)local_28,&local_2c);
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  if (iVar1 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleEnablePhoneHUD find supportFunction failed");
    uVar3 = 0xfffffffe;
  }
  else {
    piVar2 = (int *)CarbitECSDK::ECSDK::getInstance();
    uVar3 = (**(code **)(*piVar2 + 0xd4))(piVar2,local_2c);
  }
  return uVar3;
}
