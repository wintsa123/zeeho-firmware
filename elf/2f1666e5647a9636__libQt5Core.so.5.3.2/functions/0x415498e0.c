// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2e4、FUN_4154a2fc、FUN_4154a32c、FUN_415492c2、FUN_415492fe，操作全局量 LAB_41549b70、LAB_41549946，根据条件分支处理，包含循环遍历。
// 名称：FUN_415498e0
// 地址：0x415498e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415498e0(int *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  uint local_58;
  uint local_4c;
  uint local_30;
  uint local_2c [2];

  iVar4 = FUN_4154a2e4(param_2);
  local_30 = FUN_4154a2fc(param_2,2);
  uVar14 = local_30;
  if (local_30 == 0) {
    puVar9 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar9 + 2;
    uVar11 = (uint)CONCAT11(*puVar9,puVar9[1]);
    *(ushort *)(param_1 + 2) = CONCAT11(*puVar9,puVar9[1]);
    FUN_4154a32c(param_2);
    *param_1 = 0;
    iVar5 = FUN_415492c2(uVar11 * 0xc,&local_30);
    *param_1 = iVar5;
    uVar14 = local_30;
    if (local_30 == 0) {
      iVar5 = FUN_415492c2(uVar11 << 2,&local_30);
      uVar14 = local_30;
      param_1[1] = iVar5;
      if (local_30 == 0) {
        piVar12 = (int *)*param_1;
        local_58 = local_30;
        piVar15 = piVar12;
        while (uVar13 = local_58 & 0xffff, uVar13 < uVar11) {
          local_30 = FUN_4154a2fc(param_2,2);
          if (local_30 != 0) {
LAB_41549b70:
            if (param_1[1] != 0) {
              FUN_415492fe();
              param_1[1] = 0;
            }
            for (uVar14 = 0; (uVar14 & 0xffff) < uVar13; uVar14 = uVar14 + 1) {
              FUN_415493f4(piVar12 + uVar14 * 3,param_3);
            }
            goto LAB_41549946;
          }
          puVar9 = *(undefined1 **)(param_2 + 4);
          *(undefined1 **)(param_2 + 4) = puVar9 + 2;
          uVar1 = *puVar9;
          uVar2 = puVar9[1];
          FUN_4154a32c(param_2);
          uVar6 = FUN_4154a2e4(param_2);
          local_30 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar4);
          if (local_30 != 0) goto LAB_41549b70;
          iVar5 = FUN_4154a2e4(param_2);
          local_2c[0] = FUN_4154a2fc(param_2,6);
          uVar16 = local_2c[0];
          if (local_2c[0] == 0) {
            puVar9 = *(undefined1 **)(param_2 + 4);
            *(undefined1 **)(param_2 + 4) = puVar9 + 2;
            *(ushort *)(piVar15 + 1) = CONCAT11(*puVar9,puVar9[1]);
            *(undefined1 **)(param_2 + 4) = puVar9 + 4;
            *(ushort *)((int)piVar15 + 6) = CONCAT11(puVar9[2],puVar9[3]);
            *(undefined1 **)(param_2 + 4) = puVar9 + 6;
            uVar3 = CONCAT11(puVar9[4],puVar9[5]);
            *(ushort *)(piVar15 + 2) = uVar3;
            FUN_4154a32c(param_2);
            *piVar15 = 0;
            iVar7 = FUN_415492c2((uint)uVar3 * 0x48,local_2c);
            uVar16 = local_2c[0];
            *piVar15 = iVar7;
            if (local_2c[0] == 0) {
              if (param_3 == 0) {
                bVar19 = (short)piVar15[1] == 7;
LAB_41549a2c:
                local_4c = (uint)bVar19;
              }
              else {
                if (param_3 == 1) {
                  bVar19 = (short)piVar15[1] == 9;
                  goto LAB_41549a2c;
                }
                local_4c = local_2c[0];
              }
              uVar18 = 0;
              while ((uVar18 & 0xffff) < (uint)uVar3) {
                local_2c[0] = FUN_4154a2fc(param_2,2);
                if (local_2c[0] != 0) {
LAB_41549a7a:
                  iVar5 = uVar18 * 0x48 + iVar7;
                  for (; iVar5 != iVar7; iVar7 = iVar7 + 0x48) {
                    if (param_3 == 0) {
                      FUN_41543d04();
                    }
                    else {
                      FUN_41548d64(iVar7,(short)piVar15[1]);
                    }
                  }
                  if (*piVar15 != 0) {
                    FUN_415492fe();
                    *piVar15 = 0;
                  }
                  uVar16 = local_2c[0];
                  break;
                }
                puVar9 = *(undefined1 **)(param_2 + 4);
                *(undefined1 **)(param_2 + 4) = puVar9 + 2;
                iVar17 = (uint)CONCAT11(*puVar9,puVar9[1]) + iVar5;
                FUN_4154a32c(param_2);
                uVar8 = FUN_4154a2e4(param_2);
                if (local_4c != 0) {
                  local_2c[0] = FUN_4154a2e8(param_2,iVar17);
                  if ((local_2c[0] == 0) &&
                     (local_2c[0] = FUN_4154a2fc(param_2,8), local_2c[0] == 0)) {
                    puVar9 = *(undefined1 **)(param_2 + 4);
                    *(undefined1 **)(param_2 + 4) = puVar9 + 2;
                    if (CONCAT11(*puVar9,puVar9[1]) == 1) {
                      *(undefined1 **)(param_2 + 4) = puVar9 + 4;
                      *(ushort *)(piVar15 + 1) = CONCAT11(puVar9[2],puVar9[3]);
                      *(undefined1 **)(param_2 + 4) = puVar9 + 8;
                      uVar10 = *(uint *)(puVar9 + 4);
                      iVar17 = iVar17 + (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                         (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18);
                      FUN_4154a32c(param_2);
                      goto LAB_41549b16;
                    }
                  }
                  goto LAB_41549a7a;
                }
LAB_41549b16:
                local_2c[0] = FUN_4154a2e8(param_2,iVar17);
                if (local_2c[0] != 0) goto LAB_41549a7a;
                if (param_3 == 0) {
                  local_2c[0] = FUN_4154204c();
                }
                else {
                  local_2c[0] = FUN_41547112(uVar18 * 0x48 + iVar7,param_2,(short)piVar15[1]);
                }
                if (local_2c[0] != 0) goto LAB_41549a7a;
                local_2c[0] = FUN_4154a2e8(param_2,uVar8);
                uVar18 = uVar18 + 1;
              }
            }
          }
          piVar15 = piVar15 + 3;
          local_58 = local_58 + 1;
          local_30 = uVar16;
          if (uVar16 != 0) goto LAB_41549b70;
          local_30 = FUN_4154a2e8(param_2,uVar6);
        }
      }
      else {
LAB_41549946:
        if (*param_1 != 0) {
          FUN_415492fe();
          *param_1 = 0;
        }
        uVar14 = local_30;
      }
    }
  }
  return uVar14;
}
