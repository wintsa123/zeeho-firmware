// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00091672、free、FUN_00020020、FUN_000a0ee6、FUN_000c4604，操作全局量 LAB_000a3382、LAB_000a33c2，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a3320
// 地址：0xa3320
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a3320(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;

  piVar7 = (int *)**(undefined4 **)(param_1 + 0x28);
  iVar10 = piVar7[0x246];
  if (iVar10 == 0) {
    return;
  }
  iVar9 = *(int *)(*piVar7 + 0x45c);
  piVar7[0x24b] = 1;
  piVar2 = (int *)FUN_00091672(piVar7);
  free((void *)piVar7[0x248]);
  piVar7[0x248] = 0;
  puVar11 = (undefined4 *)(iVar10 + 0x28);
  for (uVar8 = 0; uVar8 < *(uint *)(iVar10 + 0xa0); uVar8 = uVar8 + 1) {
    FUN_00020020(piVar7 + 0x248,*puVar11);
    puVar11 = puVar11 + 1;
  }
  iVar10 = FUN_000a0ee6(*piVar7,1);
  if (iVar10 != 0) {
    for (iVar6 = 0; iVar6 < *(int *)(iVar10 + 4); iVar6 = iVar6 + 1) {
      iVar4 = iVar6 * 0x68 + *(int *)(iVar10 + 8);
      if (((*(uint *)(iVar4 + 8) & 9) == 0) && (*(int *)(iVar4 + 4) == 0x985)) goto LAB_000a3382;
    }
  }
  if (iVar9 == 0) {
LAB_000a3382:
    FUN_00020020(piVar7 + 0x248,0x985);
  }
  iVar10 = FUN_000a0ee6(*piVar7,2);
  if (iVar10 != 0) {
    bVar5 = false;
    bVar1 = false;
    for (iVar9 = 0; iVar9 < *(int *)(iVar10 + 4); iVar9 = iVar9 + 1) {
      iVar6 = iVar9 * 0x68 + *(int *)(iVar10 + 8);
      if ((*(uint *)(iVar6 + 8) & 9) == 0) {
        iVar6 = *(int *)(iVar6 + 4);
        if (iVar6 == 0x1464) {
          bVar1 = true;
        }
        else if (iVar6 == 0x1671) {
          bVar5 = true;
        }
      }
    }
    if (bVar5) {
      uVar3 = 0x1671;
    }
    else {
      if (!bVar1) goto LAB_000a33c2;
      uVar3 = 0x1464;
    }
    FUN_00020020(piVar7 + 0x248,uVar3);
  }
LAB_000a33c2:
  iVar10 = FUN_000a0ee6(*piVar7,3);
  if (iVar10 != 0) {
    for (iVar9 = 0; iVar9 < *(int *)(iVar10 + 4); iVar9 = iVar9 + 1) {
      iVar6 = iVar9 * 0x68 + *(int *)(iVar10 + 8);
      if (((*(uint *)(iVar6 + 8) & 9) == 0) && (*(int *)(iVar6 + 4) == 0xec40)) {
        FUN_00020020(piVar7 + 0x248);
        break;
      }
    }
  }
  for (uVar8 = 0; (piVar2 != (int *)0x0 && (uVar8 < (uint)piVar2[1])); uVar8 = uVar8 + 1) {
    iVar9 = *(int *)(*piVar2 + uVar8 * 4);
    iVar10 = *(int *)(iVar9 + 0x48);
    if (iVar10 == 0) {
      iVar10 = *(int *)(iVar9 + 0x4c);
    }
    iVar10 = FUN_000c4604(iVar9 + 0x50,iVar10,0x506f9a1e);
    if (iVar10 != 0) {
      FUN_00020020(piVar7 + 0x248,*(undefined4 *)(iVar9 + 0xc));
    }
  }
  if ((piVar7[0x248] == 0) || (iVar10 = FUN_000256e6(0,0,0xa34c1,piVar7,0), iVar10 < 0)) {
    FUN_000a2294(piVar7);
  }
  FUN_000c863e(piVar2);
  return;
}
