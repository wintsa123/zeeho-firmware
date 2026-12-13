// 功能：功能未能确认；可见对 prepareInitList、initAllModules 的调用。
// 名称：initialModule
// 地址：0x41f9cc20
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::initialModule() */

void spappframework::ModuleManagerImpl::initialModule(void)

{
  ModuleManagerImpl *in_r0;
  QString *in_r1;

  prepareInitList(in_r0);
  initAllModules(in_r0);
  while (0 < *(int *)(*(int *)(in_r0 + 0x18) + 0xc) - *(int *)(*(int *)(in_r0 + 0x18) + 8)) {
    QList<QString>::begin();
    moduleStartup(in_r0,in_r1);
    QList<QString>::removeFirst();
  }
  return;
}
