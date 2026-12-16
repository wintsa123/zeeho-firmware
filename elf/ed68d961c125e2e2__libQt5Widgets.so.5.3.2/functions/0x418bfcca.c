// 功能：QButtonGroup：移除 Button。
// 名称：removeButton
// 地址：0x418bfcca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QButtonGroup::removeButton(QAbstractButton*) */

void QButtonGroup::removeButton(QAbstractButton *param_1)

{
  int iVar1;
  int *piVar2;
  int in_r1;
  QAbstractButton *pQVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  bool bVar7;
  QAbstractButton *pQVar8;
  int local_1c [2];

  iVar5 = *(int *)(param_1 + 4);
  pQVar8 = param_1;
  local_1c[0] = in_r1;
  iVar1 = FUN_4186e0fe(iVar5 + 0x44);
  if (in_r1 == iVar1) {
    FUN_418bfc6a(iVar5);
  }
  iVar1 = *(int *)(local_1c[0] + 4);
  pQVar3 = *(QAbstractButton **)(iVar1 + 0x114);
  if (pQVar3 == param_1) {
    *(undefined4 *)(iVar1 + 0x114) = 0;
    FUN_418c048e(iVar5 + 0x40,local_1c,pQVar3,iVar1,pQVar8);
    if (*(int *)(*(int *)(iVar5 + 0x50) + 0xc) != 0) {
      FUN_418c0328(iVar5 + 0x50);
      piVar2 = (int *)FUN_418c0378(iVar5 + 0x50,local_1c,0);
      if (*piVar2 != *(int *)(iVar5 + 0x50)) {
        do {
          pvVar6 = *(void **)*piVar2;
          if (pvVar6 == *(void **)(iVar5 + 0x50)) {
            bVar7 = false;
          }
          else {
            bVar7 = *(int *)((int)pvVar6 + 8) == ((undefined4 *)*piVar2)[2];
          }
          QHashData::freeNode(*(void **)(iVar5 + 0x50));
          *piVar2 = (int)pvVar6;
          iVar1 = *(int *)(iVar5 + 0x50);
          iVar4 = *(int *)(iVar1 + 0xc) + -1;
          *(int *)(iVar1 + 0xc) = iVar4;
        } while (bVar7);
        if ((iVar4 <= *(int *)(iVar1 + 0x18) >> 3) &&
           (*(short *)(iVar1 + 0x14) < *(short *)(iVar1 + 0x16))) {
          QHashData::rehash(iVar1);
        }
      }
    }
  }
  return;
}
