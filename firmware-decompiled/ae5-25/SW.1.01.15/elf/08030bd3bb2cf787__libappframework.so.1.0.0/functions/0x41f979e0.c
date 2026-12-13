// 功能：功能未能确认；可见对 __aeabi_atexit 的调用。
// 名称：_INIT_4
// 地址：0x41f979e0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_4(void)

{
  spappframework::gServiceManager._0_4_ = 0;
  spappframework::gServiceManager._4_4_ = 0;
  __aeabi_atexit(&spappframework::gServiceManager,
                 QSharedPointer<spappframework::ServiceManagerImpl>::~QSharedPointer,&DAT_41fbe210);
  return;
}
