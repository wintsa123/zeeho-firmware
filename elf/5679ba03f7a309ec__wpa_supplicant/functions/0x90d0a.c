// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00090088、FUN_000ec288，使用字符串 "No survey data received"，并访问全局量 LAB_00090e0a，根据条件分支处理。
// 名称：FUN_00090d0a
// 地址：0x90d0a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00090d0a(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  longlong lVar2;
  int *piVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;

  piVar11 = (int *)param_2[1];
  if (param_2 + 1 == piVar11) {
    FUN_000204c8(2,"No survey data received");
    return;
  }
  if (*param_2 == 0) {
    piVar9 = (int *)*piVar11;
    while (piVar3 = piVar9, param_2 + 1 != piVar11) {
      iVar5 = FUN_00090088(param_1,piVar11[-0xc]);
      if ((iVar5 != 0) && ((*(uint *)(iVar5 + 8) & 1) == 0)) {
        iVar7 = *piVar11;
        piVar9 = (int *)piVar11[1];
        *(int **)(iVar7 + 4) = piVar9;
        *piVar9 = iVar7;
        *piVar11 = 0;
        piVar11[1] = 0;
        piVar9 = *(int **)(iVar5 + 0x18);
        iVar7 = *piVar9;
        *piVar11 = iVar7;
        piVar11[1] = (int)piVar9;
        *(int **)(iVar7 + 4) = piVar11;
        iVar7 = *(int *)(param_1 + 0x4a4);
        *piVar9 = (int)piVar11;
        cVar1 = (char)piVar11[-0xb];
        if (iVar7 == 0) {
          *(char *)(iVar5 + 0x1c) = cVar1;
LAB_00090e0a:
          *(char *)(param_1 + 0x4a8) = cVar1;
        }
        else {
          if ((*(int *)(iVar5 + 0x14) == iVar5 + 0x14) || (cVar1 < *(char *)(iVar5 + 0x1c))) {
            *(char *)(iVar5 + 0x1c) = cVar1;
          }
          if (cVar1 < *(char *)(param_1 + 0x4a8)) goto LAB_00090e0a;
        }
        *(int *)(param_1 + 0x4a4) = iVar7 + 1;
      }
      piVar9 = (int *)*piVar3;
      piVar11 = piVar3;
    }
  }
  else if (((piVar11[-0xc] != 0) && (iVar5 = FUN_00090088(), iVar5 != 0)) &&
          (-1 < *(int *)(iVar5 + 8) << 0x1f)) {
    FUN_000204c8(2,"Single Channel Survey: (freq=%d channel_time=%ld channel_time_busy=%ld)",
                 piVar11[-0xc],piVar11[-9],piVar11[-7],param_2,param_3);
    uVar8 = piVar11[-9];
    uVar10 = piVar11[-8];
    uVar14 = *(uint *)(param_1 + 0x4b0);
    uVar15 = *(uint *)(param_1 + 0x4b4);
    bVar16 = uVar10 <= uVar15;
    if (uVar15 == uVar10) {
      bVar16 = uVar8 <= uVar14;
    }
    if (!bVar16) {
      uVar12 = piVar11[-7];
      uVar13 = piVar11[-6];
      bVar16 = uVar10 <= uVar13;
      if (uVar13 == uVar10) {
        bVar16 = uVar8 <= uVar12;
      }
      if (!bVar16) {
        uVar6 = *(uint *)(param_1 + 0x4b8);
        lVar2 = (ulonglong)(uVar12 - uVar6) * 0xff;
        uVar4 = FUN_000ec288((int)lVar2,
                             ((uVar13 - *(int *)(param_1 + 0x4bc)) - (uint)(uVar12 < uVar6)) * 0xff
                             + (int)((ulonglong)lVar2 >> 0x20),uVar8 - uVar14,
                             (uVar10 - uVar15) - (uint)(uVar8 < uVar14));
        *(undefined1 *)(param_1 + 0x4c0) = uVar4;
        FUN_000204c8(2,"Channel Utilization: %d");
      }
    }
    iVar5 = piVar11[-8];
    *(uint *)(param_1 + 0x4b0) = piVar11[-9];
    *(int *)(param_1 + 0x4b4) = iVar5;
    iVar5 = piVar11[-6];
    *(uint *)(param_1 + 0x4b8) = piVar11[-7];
    *(int *)(param_1 + 0x4bc) = iVar5;
  }
  return;
}
