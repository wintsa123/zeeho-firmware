// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2e4、FUN_4154a2fc、FUN_4154a32c、FUN_415492c2、FUN_4154a2e8，操作全局量 LAB_415455fe、LAB_415456f2，根据条件分支处理，包含循环遍历。
// 名称：FUN_415455a2
// 地址：0x415455a2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415455a2(ushort *param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  ushort *local_6c;
  uint local_68;
  int *local_5c;
  uint local_58;
  uint local_30;
  uint local_2c [2];

  iVar5 = FUN_4154a2e4(param_3);
  local_30 = FUN_4154a2fc(param_3,2);
  uVar14 = local_30;
  if (local_30 == 0) {
    puVar12 = *(undefined1 **)(param_3 + 4);
    *(undefined1 **)(param_3 + 4) = puVar12 + 2;
    uVar3 = CONCAT11(*puVar12,puVar12[1]);
    *param_1 = uVar3;
    FUN_4154a32c(param_3);
    param_1[2] = 0;
    param_1[3] = 0;
    puVar6 = (ushort *)FUN_415492c2((uint)uVar3 << 3,&local_30);
    uVar14 = local_30;
    *(ushort **)(param_1 + 2) = puVar6;
    if (local_30 == 0) {
      local_58 = local_30;
      local_6c = puVar6;
LAB_415455fe:
      uVar13 = local_58 & 0xffff;
      if (uVar13 < uVar3) {
        local_30 = FUN_4154a2fc(param_3,2);
        uVar15 = 0;
        if (local_30 == 0) {
          puVar12 = *(undefined1 **)(param_3 + 4);
          *(undefined1 **)(param_3 + 4) = puVar12 + 2;
          uVar1 = *puVar12;
          uVar2 = puVar12[1];
          FUN_4154a32c(param_3);
          uVar7 = FUN_4154a2e4(param_3);
          local_30 = FUN_4154a2e8(param_3,(uint)CONCAT11(uVar1,uVar2) + iVar5);
          if (local_30 == 0) {
            iVar8 = FUN_4154a2e4(param_3);
            local_2c[0] = FUN_4154a2fc(param_3,2);
            uVar16 = local_2c[0];
            if (local_2c[0] == 0) {
              puVar12 = *(undefined1 **)(param_3 + 4);
              *(undefined1 **)(param_3 + 4) = puVar12 + 2;
              uVar4 = CONCAT11(*puVar12,puVar12[1]);
              *local_6c = uVar4;
              FUN_4154a32c(param_3);
              local_6c[2] = 0;
              local_6c[3] = 0;
              piVar9 = (int *)FUN_415492c2((uint)uVar4 << 2,local_2c);
              uVar16 = local_2c[0];
              *(int **)(local_6c + 2) = piVar9;
              if (local_2c[0] == 0) {
                local_5c = piVar9 + -1;
                for (local_68 = local_2c[0]; (local_68 & 0xffff) < (uint)uVar4;
                    local_68 = local_68 + 1) {
                  local_5c = local_5c + 1;
                  *local_5c = 0;
                  iVar10 = FUN_415492c2(param_2 * 0xc,local_2c);
                  *local_5c = iVar10;
                  if (local_2c[0] != 0) goto LAB_415456f2;
                  for (uVar20 = 0; param_2 != uVar20; uVar20 = uVar20 + 1) {
                    local_2c[0] = FUN_4154a2fc(param_3,2);
                    uVar17 = 0;
                    if (local_2c[0] != 0) goto LAB_415457a0;
                    puVar12 = *(undefined1 **)(param_3 + 4);
                    *(undefined1 **)(param_3 + 4) = puVar12 + 2;
                    uVar1 = puVar12[1];
                    uVar21 = (uint)CONCAT11(*puVar12,uVar1);
                    FUN_4154a32c(param_3);
                    if (uVar21 == 0) {
                      *(undefined1 *)(iVar10 + uVar20 * 0xc) = uVar1;
                    }
                    else {
                      uVar11 = FUN_4154a2e4(param_3);
                      local_2c[0] = FUN_4154a2e8(param_3,iVar8 + uVar21);
                      if ((local_2c[0] != 0) ||
                         (local_2c[0] = FUN_41544996(uVar20 * 0xc + iVar10,param_3),
                         local_2c[0] != 0)) goto LAB_415457a0;
                      local_2c[0] = FUN_4154a2e8(param_3,uVar11);
                    }
                  }
                }
              }
            }
            goto LAB_415456ae;
          }
        }
LAB_415457e4:
        for (; (uVar15 & 0xffff) < uVar13; uVar15 = uVar15 + 1) {
          FUN_41545554(puVar6 + uVar15 * 4,param_2);
        }
        if (puVar6 != (ushort *)0x0) {
          FUN_415492fe(puVar6);
        }
        uVar14 = local_30;
      }
    }
  }
  return uVar14;
LAB_415457a0:
  for (; (uVar17 & 0xffff) < (uVar20 & 0xffff); uVar17 = uVar17 + 1) {
    FUN_41545400(uVar17 * 0xc + iVar10);
  }
LAB_415456f2:
  piVar18 = piVar9;
  while (piVar9 + local_68 != piVar18) {
    piVar19 = piVar18 + 1;
    iVar10 = *piVar18;
    for (iVar8 = iVar10; param_2 * 0xc + iVar10 != iVar8; iVar8 = iVar8 + 0xc) {
      FUN_41545400(iVar8);
    }
    piVar18 = piVar19;
    if (iVar10 != 0) {
      FUN_415492fe(iVar10);
    }
  }
  if (piVar9 != (int *)0x0) {
    FUN_415492fe(piVar9);
  }
  uVar16 = local_2c[0];
LAB_415456ae:
  local_58 = local_58 + 1;
  local_6c = local_6c + 4;
  local_30 = uVar16;
  if (uVar16 != 0) goto LAB_415457e4;
  local_30 = FUN_4154a2e8(param_3,uVar7);
  goto LAB_415455fe;
}
