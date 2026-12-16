// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002386e、free、FUN_00033358、FUN_0006a2ee、FUN_00035a20，操作全局量 LAB_0006c9de、LAB_0006ca1e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006c97c
// 地址：0x6c97c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006c97c(int param_1)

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
  iVar10 = piVar7[0x25a];
  if (iVar10 == 0) {
    return;
  }
  iVar9 = *(int *)(*piVar7 + 0x45c);
  piVar7[0x25f] = 1;
  piVar2 = (int *)FUN_0002386e(piVar7);
  free((void *)piVar7[0x25c]);
  piVar7[0x25c] = 0;
  puVar11 = (undefined4 *)(iVar10 + 0x28);
  for (uVar8 = 0; uVar8 < *(uint *)(iVar10 + 0xa0); uVar8 = uVar8 + 1) {
    FUN_00033358(piVar7 + 0x25c,*puVar11);
    puVar11 = puVar11 + 1;
  }
  iVar10 = FUN_0006a2ee(*piVar7,1);
  if (iVar10 != 0) {
    for (iVar6 = 0; iVar6 < *(int *)(iVar10 + 4); iVar6 = iVar6 + 1) {
      iVar4 = iVar6 * 0x68 + *(int *)(iVar10 + 8);
      if (((*(uint *)(iVar4 + 8) & 9) == 0) && (*(int *)(iVar4 + 4) == 0x985)) goto LAB_0006c9de;
    }
  }
  if (iVar9 == 0) {
LAB_0006c9de:
    FUN_00033358(piVar7 + 0x25c,0x985);
  }
  iVar10 = FUN_0006a2ee(*piVar7,2);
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
      if (!bVar1) goto LAB_0006ca1e;
      uVar3 = 0x1464;
    }
    FUN_00033358(piVar7 + 0x25c,uVar3);
  }
LAB_0006ca1e:
  iVar10 = FUN_0006a2ee(*piVar7,3);
  if (iVar10 != 0) {
    for (iVar9 = 0; iVar9 < *(int *)(iVar10 + 4); iVar9 = iVar9 + 1) {
      iVar6 = iVar9 * 0x68 + *(int *)(iVar10 + 8);
      if (((*(uint *)(iVar6 + 8) & 9) == 0) && (*(int *)(iVar6 + 4) == 0xec40)) {
        FUN_00033358(piVar7 + 0x25c);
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
    iVar10 = FUN_00035a20(iVar9 + 0x50,iVar10,0x506f9a1e);
    if (iVar10 != 0) {
      FUN_00033358(piVar7 + 0x25c,*(undefined4 *)(iVar9 + 0xc));
    }
  }
  if ((piVar7[0x25c] == 0) || (iVar10 = FUN_0003247e(0,0,0x6cb1d,piVar7,0), iVar10 < 0)) {
    FUN_0006b8a4(piVar7);
  }
  FUN_00083fde(piVar2);
  return;
}
