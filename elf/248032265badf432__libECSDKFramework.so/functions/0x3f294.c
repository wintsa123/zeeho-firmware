// 功能：ECAsyncEventBase：发送 ECSDKEvent。
// 名称：sendECSDKEvent
// 地址：0x3f294
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECAsyncEventBase::sendECSDKEvent(std::shared_ptr<AEvent> const&) */

void ECAsyncEventBase::sendECSDKEvent(shared_ptr *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0003f298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x1c))();
  return;
}
