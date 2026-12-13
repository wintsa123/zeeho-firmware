// 功能：ModuleManagerImpl：加载 DefaultModule。
// 名称：loadDefaultModule
// 地址：0x41f98770
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::loadDefaultModule() */

void spappframework::ModuleManagerImpl::loadDefaultModule(void)

{
  int *in_r0;
  code *pcVar1;
  QString aQStack_14 [4];

  pcVar1 = *(code **)(*in_r0 + 0x38);
  QString::QString(aQStack_14,"/application/lib/module/default");
  (*pcVar1)();
  QString::~QString(aQStack_14);
  return;
}
