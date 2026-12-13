// 功能：功能未能确认；可见对 __aeabi_atexit 的调用。
// 名称：_INIT_7
// 地址：0x41f97a7c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_7(void)

{
  spappframework::UIManagerIpml::gImplicitUIManagerImpl._0_4_ = 0;
  spappframework::UIManagerIpml::gImplicitUIManagerImpl._4_4_ = 0;
  __aeabi_atexit(&spappframework::UIManagerIpml::gImplicitUIManagerImpl,
                 QSharedPointer<spappframework::UIManagerIpml>::~QSharedPointer,&DAT_41fbe210);
  return;
}
