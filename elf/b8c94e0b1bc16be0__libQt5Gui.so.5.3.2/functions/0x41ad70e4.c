// 功能：QAccessibleCache：删除 Interface。
// 名称：deleteInterface
// 地址：0x41ad70e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleCache::deleteInterface(unsigned int, QObject*) */

void __thiscall
QAccessibleCache::deleteInterface(QAccessibleCache *this,uint param_1,QObject *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  void *pvVar8;
  bool bVar9;
  QObject *local_20;
  uint uStack_1c;

  local_20 = param_2;
  uStack_1c = param_1;
  if (*(int *)(*(int *)(this + 8) + 0xc) != 0) {
    FUN_41ad73e0(this + 8);
    puVar3 = (undefined4 *)FUN_41ad7294(this + 8,&uStack_1c,0);
    puVar4 = (undefined4 *)*puVar3;
    if (puVar4 != *(undefined4 **)(this + 8)) {
      uVar7 = *puVar4;
      piVar6 = (int *)puVar4[3];
      QHashData::freeNode(*(undefined4 **)(this + 8));
      *puVar3 = uVar7;
      iVar2 = *(int *)(this + 8);
      iVar5 = *(int *)(iVar2 + 0xc) + -1;
      *(int *)(iVar2 + 0xc) = iVar5;
      if (iVar5 <= *(int *)(iVar2 + 0x18) >> 3) {
        FUN_41ad6f28();
      }
      goto LAB_41ad70f8;
    }
  }
  piVar6 = (int *)0x0;
LAB_41ad70f8:
  if ((local_20 != (QObject *)0x0) ||
     (local_20 = (QObject *)(**(code **)(*piVar6 + 0xc))(piVar6), local_20 != (QObject *)0x0)) {
    if (*(int *)(*(int *)(this + 0xc) + 0xc) != 0) {
      FUN_41ad72d8(this + 0xc);
      piVar1 = (int *)FUN_41ad7328(this + 0xc,&local_20,0);
      if (*piVar1 != *(int *)(this + 0xc)) {
        do {
          pvVar8 = *(void **)*piVar1;
          if (pvVar8 == *(void **)(this + 0xc)) {
            bVar9 = false;
          }
          else {
            bVar9 = *(int *)((int)pvVar8 + 8) == ((undefined4 *)*piVar1)[2];
          }
          QHashData::freeNode(*(void **)(this + 0xc));
          *piVar1 = (int)pvVar8;
          iVar2 = *(int *)(this + 0xc);
          iVar5 = *(int *)(iVar2 + 0xc) + -1;
          *(int *)(iVar2 + 0xc) = iVar5;
        } while (bVar9);
        if (iVar5 <= *(int *)(iVar2 + 0x18) >> 3) {
          FUN_41ad6f28();
        }
      }
    }
    if (piVar6 == (int *)0x0) {
      return;
    }
  }
  (**(code **)(*piVar6 + 4))(piVar6);
  return;
}
