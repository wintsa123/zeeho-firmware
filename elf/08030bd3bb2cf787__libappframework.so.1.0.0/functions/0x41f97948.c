// 功能：静态初始化：将全局单例 gModuleManager（QSharedPointer<ModuleManagerImpl>）置空，并通过 __aeabi_atexit 注册其退出析构。
// 名称：_INIT_2
// 地址：0x41f97948
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  spappframework::gModuleManager._0_4_ = 0;
  spappframework::gModuleManager._4_4_ = 0;
  __aeabi_atexit(&spappframework::gModuleManager,
                 QSharedPointer<spappframework::ModuleManagerImpl>::~QSharedPointer,&DAT_41fbe210);
  return;
}
