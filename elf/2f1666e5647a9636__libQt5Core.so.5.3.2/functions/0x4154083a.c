// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2e4、FUN_4154a2fc、FUN_4154a32c、FUN_4154a2e8、FUN_41549be4，操作全局量 LAB_415408fc、LAB_41540a88，根据条件分支处理，包含循环遍历。
// 名称：FUN_4154083a
// 地址：0x4154083a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4154083a(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  uint local_64;
  uint local_34;
  uint local_30;
  uint local_2c [2];

  iVar5 = FUN_4154a2e4(param_2);
  local_34 = FUN_4154a2fc(param_2,4);
  if (local_34 == 0) {
    puVar14 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar14 + 2;
    *(ushort *)(param_1 + 4) = CONCAT11(*puVar14,puVar14[1]);
    *(undefined1 **)(param_2 + 4) = puVar14 + 4;
    uVar1 = puVar14[2];
    uVar2 = puVar14[3];
    FUN_4154a32c(param_2);
    uVar6 = FUN_4154a2e4(param_2);
    local_34 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar5);
    if (local_34 == 0) {
      local_34 = FUN_41549be4(param_1 + 1,param_2);
      if (local_34 == 0) {
        local_34 = FUN_4154a2e8(param_2,uVar6);
        local_34 = FUN_4154a2fc(param_2,2);
        if (local_34 == 0) {
          puVar14 = *(undefined1 **)(param_2 + 4);
          *(undefined1 **)(param_2 + 4) = puVar14 + 2;
          uVar3 = CONCAT11(*puVar14,puVar14[1]);
          *(ushort *)((int)param_1 + 0x12) = uVar3;
          FUN_4154a32c(param_2);
          *param_1 = 0;
          iVar7 = FUN_415492c2((uint)uVar3 << 3,&local_34);
          *param_1 = iVar7;
          if (local_34 == 0) {
            uVar20 = 0;
LAB_415408fc:
            uVar15 = uVar20 & 0xffff;
            if (uVar3 <= uVar15) {
              return 0;
            }
            local_34 = FUN_4154a2fc(param_2,2);
            uVar16 = 0;
            if (local_34 == 0) {
              puVar14 = *(undefined1 **)(param_2 + 4);
              *(undefined1 **)(param_2 + 4) = puVar14 + 2;
              uVar1 = *puVar14;
              uVar2 = puVar14[1];
              FUN_4154a32c(param_2);
              uVar6 = FUN_4154a2e4(param_2);
              local_34 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar5);
              if (local_34 == 0) {
                iVar8 = FUN_4154a2e4(param_2);
                local_30 = FUN_4154a2fc(param_2,2);
                uVar17 = local_30;
                if (local_30 == 0) {
                  puVar14 = *(undefined1 **)(param_2 + 4);
                  *(undefined1 **)(param_2 + 4) = puVar14 + 2;
                  uVar4 = CONCAT11(*puVar14,puVar14[1]);
                  *(ushort *)(iVar7 + 4 + uVar20 * 8) = uVar4;
                  FUN_4154a32c(param_2);
                  *(undefined4 *)(iVar7 + uVar20 * 8) = 0;
                  piVar9 = (int *)FUN_415492c2((uint)uVar4 << 3,&local_30);
                  uVar17 = local_30;
                  *(int **)(iVar7 + uVar20 * 8) = piVar9;
                  if (local_30 == 0) {
                    local_64 = local_30;
                    piVar19 = piVar9;
                    while( true ) {
                      if ((uint)uVar4 <= (local_64 & 0xffff)) break;
                      local_30 = FUN_4154a2fc(param_2,2);
                      uVar18 = 0;
                      if (local_30 != 0) goto LAB_41540a88;
                      puVar14 = *(undefined1 **)(param_2 + 4);
                      *(undefined1 **)(param_2 + 4) = puVar14 + 2;
                      uVar1 = *puVar14;
                      uVar2 = puVar14[1];
                      FUN_4154a32c(param_2);
                      uVar10 = FUN_4154a2e4(param_2);
                      local_30 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar8);
                      if (local_30 != 0) goto LAB_41540a88;
                      local_2c[0] = FUN_4154a2fc(param_2,4);
                      if (local_2c[0] == 0) {
                        puVar14 = *(undefined1 **)(param_2 + 4);
                        *(undefined1 **)(param_2 + 4) = puVar14 + 2;
                        *(ushort *)(piVar19 + 1) = CONCAT11(*puVar14,puVar14[1]);
                        *(undefined1 **)(param_2 + 4) = puVar14 + 4;
                        *(ushort *)((int)piVar19 + 6) = CONCAT11(puVar14[2],puVar14[3]);
                        FUN_4154a32c(param_2);
                        uVar21 = (uint)(ushort)(*(short *)((int)piVar19 + 6) - 1);
                        *piVar19 = 0;
                        iVar13 = uVar21 << 1;
                        iVar11 = FUN_415492c2(iVar13,local_2c);
                        *piVar19 = iVar11;
                        if (local_2c[0] != 0) goto LAB_41540a84;
                        local_2c[0] = FUN_4154a2fc(param_2,iVar13);
                        uVar12 = 0;
                        if (local_2c[0] != 0) {
                          if (iVar11 != 0) {
                            FUN_415492fe(iVar11);
                          }
                          goto LAB_41540a84;
                        }
                        for (; (uVar12 & 0xffff) < uVar21; uVar12 = uVar12 + 1) {
                          puVar14 = *(undefined1 **)(param_2 + 4);
                          *(undefined1 **)(param_2 + 4) = puVar14 + 2;
                          *(ushort *)(iVar11 + uVar12 * 2) = CONCAT11(*puVar14,puVar14[1]);
                        }
                        FUN_4154a32c(param_2);
                        local_30 = 0;
                      }
                      else {
LAB_41540a84:
                        local_30 = local_2c[0];
                        if (local_2c[0] != 0) goto LAB_41540a88;
                      }
                      local_30 = FUN_4154a2e8(param_2,uVar10);
                      piVar19 = piVar19 + 2;
                      local_64 = local_64 + 1;
                    }
                  }
                }
                goto LAB_415409b0;
              }
            }
LAB_41540af2:
            for (; (uVar16 & 0xffff) < uVar15; uVar16 = uVar16 + 1) {
              FUN_41540812(iVar7 + uVar16 * 8);
            }
            if (iVar7 != 0) {
              FUN_415492fe(iVar7);
            }
          }
        }
        FUN_41549d64(param_1 + 1);
      }
    }
  }
  return local_34;
LAB_41540a88:
  for (; (uVar18 & 0xffff) < (local_64 & 0xffff); uVar18 = uVar18 + 1) {
    FUN_41540628(piVar9 + uVar18 * 2);
  }
  if (piVar9 != (int *)0x0) {
    FUN_415492fe(piVar9);
  }
  uVar17 = local_30;
LAB_415409b0:
  uVar20 = uVar20 + 1;
  local_34 = uVar17;
  if (uVar17 != 0) goto LAB_41540af2;
  local_34 = FUN_4154a2e8(param_2,uVar6);
  goto LAB_415408fc;
}
