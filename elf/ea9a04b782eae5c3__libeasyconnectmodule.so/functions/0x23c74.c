// 功能：0x2eebc 的过程链接表入口，通过槽 0x4912c 转发到 EasyConnectModuleImpl::OnECStatusMessageHandler(ECSDKFrameWork::ECStatusMessage)，本件定义在 0x2ed28。
// 名称：plt__ZN21EasyConnectModuleImpl24OnECStatusMessageHandlerEN14ECSDKFrameWork15ECStatusMessageE
// 地址：0x23c74
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x23c78 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN21EasyConnectModuleImpl24OnECStatusMessageHandlerEN14ECSDKFrameWork15ECStatusMessageE(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023c80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)
    PTR__ZN21EasyConnectModuleImpl24OnECStatusMessageHandlerEN14ECSDKFrameWork15ECStatusMessageE_0004912c
  )();
  return;
}
