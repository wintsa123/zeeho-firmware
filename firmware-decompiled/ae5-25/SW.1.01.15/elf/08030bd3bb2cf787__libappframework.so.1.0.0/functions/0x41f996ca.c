// 功能：功能未能确认；可见对 detach、QMapNodeBase::nextNode 的调用。
// 名称：finalModule
// 地址：0x41f996ca
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::finalModule() */

void __thiscall spappframework::ModuleManagerImpl::finalModule(ModuleManagerImpl *this)

{
  int iVar1;

  QMap<QString,QSharedPointer<spappframework::Module>>::detach
            ((QMap<QString,QSharedPointer<spappframework::Module>> *)(this + 0xc));
  iVar1 = *(int *)(this + 0xc);
  if (*(int *)(iVar1 + 0xc) == 0) {
    iVar1 = iVar1 + 8;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x14);
  }
  while (QMap<QString,QSharedPointer<spappframework::Module>>::detach
                   ((QMap<QString,QSharedPointer<spappframework::Module>> *)(this + 0xc)),
        iVar1 != *(int *)(this + 0xc) + 8) {
    (**(code **)(**(int **)(iVar1 + 0x10) + 0x3c))();
    iVar1 = QMapNodeBase::nextNode();
  }
  return;
}
