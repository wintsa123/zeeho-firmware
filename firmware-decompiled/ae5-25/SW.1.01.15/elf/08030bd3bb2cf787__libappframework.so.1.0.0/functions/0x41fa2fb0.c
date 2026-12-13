// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer<spappframework::ImplicitRuleManagerImpl>
// 地址：0x41fa2fb0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ImplicitRuleManagerImpl>::QSharedPointer<spappframework::ImplicitRuleManagerImpl>(QWeakPointer<spappframework::ImplicitRuleManagerImpl>
   const&) */

QSharedPointer<spappframework::ImplicitRuleManagerImpl> * __thiscall
QSharedPointer<spappframework::ImplicitRuleManagerImpl>::
QSharedPointer<spappframework::ImplicitRuleManagerImpl>
          (QSharedPointer<spappframework::ImplicitRuleManagerImpl> *this,QWeakPointer *param_1)

{
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  bool bVar8;

  piVar6 = *(int **)param_1;
  uVar7 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  if (piVar6 != (int *)0x0) {
    puVar1 = (uint *)(piVar6 + 1);
    uVar5 = *puVar1;
    while (0 < (int)uVar5) {
      do {
        ExclusiveAccess(puVar1);
        uVar3 = *puVar1 ^ uVar5;
        bVar8 = uVar3 == 0;
        if (bVar8) {
          bVar2 = (bool)hasExclusiveAccess(puVar1);
          uVar3 = 1;
          if (bVar2) {
            uVar3 = 0;
            *puVar1 = uVar5 + 1;
          }
        }
      } while (bVar8 && uVar3 == 1);
      if (uVar3 == 0) {
        QBasicAtomicOps<4>::ref<int>(piVar6);
        goto LAB_41fa2fe6;
      }
      uVar5 = piVar6[1];
    }
  }
  piVar6 = (int *)0x0;
LAB_41fa2fe6:
  iVar4 = *(int *)(this + 4);
  *(undefined4 *)this = uVar7;
  *(int **)(this + 4) = piVar6;
  if ((piVar6 == (int *)0x0) || (piVar6[1] == 0)) {
    *(undefined4 *)this = 0;
  }
  if (iVar4 != 0) {
    FUN_41fa2f3c();
  }
  return this;
}
