// 功能：ModuleManagerImpl::powerOff：关机流程入口，直接调用 finalAllModules4PowerOff 终结所有模块。
// 名称：powerOff
// 地址：0x41f99e78
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::powerOff() */

void spappframework::ModuleManagerImpl::powerOff(void)

{
  ModuleManagerImpl *in_r0;

  finalAllModules4PowerOff(in_r0);
  return;
}
