// 功能：qSharedPointerCast<SetupOnoffItem,SetupItem>：将 SetupItem 的 QSharedPointer 转为 SetupOnoffItem 共享指针并递增引用计数，控制块为空时返回空。
// 名称：qSharedPointerCast<SetupOnoffItem,SetupItem>
// 地址：0x6a036
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<SetupOnoffItem> qSharedPointerCast<SetupOnoffItem,
   SetupItem>(QSharedPointer<SetupItem> const&) */

QSharedPointer * qSharedPointerCast<SetupOnoffItem,SetupItem>(QSharedPointer *param_1)

{
  QBasicAtomicInteger<int> *pQVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_r1;
  uint uVar5;
  QBasicAtomicInteger<int> *this;
  undefined4 uVar6;
  bool bVar7;

  uVar6 = *in_r1;
  this = (QBasicAtomicInteger<int> *)in_r1[1];
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  if (this != (QBasicAtomicInteger<int> *)0x0) {
    pQVar1 = this + 4;
    uVar5 = *(uint *)pQVar1;
    while (0 < (int)uVar5) {
      do {
        ExclusiveAccess(pQVar1);
        uVar3 = *(uint *)pQVar1 ^ uVar5;
        bVar7 = uVar3 == 0;
        if (bVar7) {
          bVar2 = (bool)hasExclusiveAccess(pQVar1);
          uVar3 = 1;
          if (bVar2) {
            uVar3 = 0;
            *(uint *)pQVar1 = uVar5 + 1;
          }
        }
      } while (bVar7 && uVar3 == 1);
      if (uVar3 == 0) {
        QBasicAtomicInteger<int>::ref(this);
        goto LAB_0006a06c;
      }
      uVar5 = *(uint *)(this + 4);
    }
  }
  this = (QBasicAtomicInteger<int> *)0x0;
LAB_0006a06c:
  iVar4 = *(int *)(param_1 + 4);
  *(undefined4 *)param_1 = uVar6;
  *(QBasicAtomicInteger<int> **)(param_1 + 4) = this;
  if ((this == (QBasicAtomicInteger<int> *)0x0) || (*(int *)(this + 4) == 0)) {
    *(undefined4 *)param_1 = 0;
  }
  if (iVar4 != 0) {
    FUN_00069e36();
  }
  return param_1;
}
