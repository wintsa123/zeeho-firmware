// 功能：ModuleManager：初始化 Module。
// 名称：initModule
// 地址：0x41f9ce08
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManager::initModule() */

void spappframework::ModuleManager::initModule(void)

{
  if ((int)gModuleManager == 0) {
    return;
  }
  ModuleManagerImpl::initial();
  return;
}
