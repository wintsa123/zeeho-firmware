// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：internalSet
// 地址：0x41f98f28
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ModuleProperty>::internalSet(QtSharedPointer::ExternalRefCountData*,
   spappframework::ModuleProperty*) */

void __thiscall
QSharedPointer<spappframework::ModuleProperty>::internalSet
          (QSharedPointer<spappframework::ModuleProperty> *this,ExternalRefCountData *param_1,
          ModuleProperty *param_2)

{
  ExternalRefCountData *pEVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;

  if (param_1 != (ExternalRefCountData *)0x0) {
    pEVar1 = param_1 + 4;
    uVar5 = *(uint *)pEVar1;
    while (0 < (int)uVar5) {
      do {
        ExclusiveAccess(pEVar1);
        uVar3 = *(uint *)pEVar1 ^ uVar5;
        bVar6 = uVar3 == 0;
        if (bVar6) {
          bVar2 = (bool)hasExclusiveAccess(pEVar1);
          uVar3 = 1;
          if (bVar2) {
            uVar3 = 0;
            *(uint *)pEVar1 = uVar5 + 1;
          }
        }
      } while (bVar6 && uVar3 == 1);
      if (uVar3 == 0) {
        QBasicAtomicOps<4>::ref<int>((int *)param_1);
        goto LAB_41f98f56;
      }
      uVar5 = *(uint *)(param_1 + 4);
    }
  }
  param_1 = (ExternalRefCountData *)0x0;
LAB_41f98f56:
  iVar4 = *(int *)(this + 4);
  *(ModuleProperty **)this = param_2;
  *(ExternalRefCountData **)(this + 4) = param_1;
  if ((param_1 == (ExternalRefCountData *)0x0) || (*(int *)(param_1 + 4) == 0)) {
    *(undefined4 *)this = 0;
  }
  if (iVar4 == 0) {
    return;
  }
  FUN_41f988ae();
  return;
}
