// 功能：ECSDKFrameworkImpl::unBindTransportDevice，从事件参数解析传输类型并解绑。
// 名称：unBindTransportDevice
// 地址：0x5e4f0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::unBindTransportDevice(std::shared_ptr<AEvent> const&) */

void __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::unBindTransportDevice
          (ECSDKFrameworkImpl *this,shared_ptr *param_1)

{
  int iVar1;
  int *piVar2;
  AEvent *this_00;
  int local_2c;
  undefined1 *local_28 [2];
  undefined1 auStack_20 [16];

  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:unBindTransportDevice ");
  this_00 = *(AEvent **)param_1;
  local_2c = 0xe;
  local_28[0] = auStack_20;
  FUN_0005de18((string *)local_28,"ECTransportType","");
  iVar1 = AEvent::findInt32(this_00,(string *)local_28,&local_2c);
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  if (iVar1 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKFrameworkImpl]:unBindTransportDevice find int32_t failed");
    return;
  }
  piVar2 = (int *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*piVar2 + 0x2c))(piVar2,local_2c);
  return;
}
