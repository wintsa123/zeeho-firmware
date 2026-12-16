// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2e4、FUN_4154a2fc、FUN_4154a32c、FUN_4154a2e8、FUN_41549be4，操作全局量 LAB_415450e0、LAB_415450c6，根据条件分支处理，包含循环遍历。
// 名称：FUN_41544d22
// 地址：0x41544d22
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41544d22(ushort *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  ushort *puVar7;
  ushort *puVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  ushort *puVar19;
  uint local_78;
  ushort *local_74;
  uint local_60;
  uint local_34;
  uint local_30;
  uint local_2c [2];

  iVar5 = FUN_4154a2e4(param_2);
  local_34 = FUN_4154a2fc(param_2,2);
  if (local_34 != 0) {
    return local_34;
  }
  iVar5 = iVar5 + -2;
  puVar13 = *(undefined1 **)(param_2 + 4);
  *(undefined1 **)(param_2 + 4) = puVar13 + 2;
  uVar1 = *puVar13;
  uVar2 = puVar13[1];
  FUN_4154a32c(param_2);
  uVar6 = FUN_4154a2e4(param_2);
  local_34 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar5);
  if (local_34 != 0) {
    return local_34;
  }
  local_34 = FUN_41549be4(param_1 + 2,param_2);
  if (local_34 != 0) {
    return local_34;
  }
  local_34 = FUN_4154a2e8(param_2,uVar6);
  local_34 = FUN_4154a2fc(param_2,4);
  if (local_34 != 0) goto LAB_415450e0;
  puVar13 = *(undefined1 **)(param_2 + 4);
  *(undefined1 **)(param_2 + 4) = puVar13 + 2;
  uVar1 = *puVar13;
  uVar2 = puVar13[1];
  *(undefined1 **)(param_2 + 4) = puVar13 + 4;
  uVar14 = (uint)CONCAT11(puVar13[2],puVar13[3]);
  param_1[0xe] = CONCAT11(puVar13[2],puVar13[3]);
  FUN_4154a32c(param_2);
  uVar6 = FUN_4154a2e4(param_2);
  local_34 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar5);
  if (local_34 != 0) goto LAB_415450e0;
  local_34 = FUN_41549e4a(param_1 + 8,uVar14,param_2);
  if (local_34 != 0) goto LAB_415450e0;
  local_34 = FUN_4154a2e8(param_2,uVar6);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *param_1 = 0;
  puVar7 = (ushort *)FUN_415492c2(uVar14 << 3,&local_34);
  *(ushort **)(param_1 + 0x10) = puVar7;
  if (local_34 == 0) {
    local_78 = local_34;
    local_74 = puVar7;
    do {
      if (uVar14 <= (local_78 & 0xffff)) {
        return 0;
      }
      local_34 = FUN_4154a2fc(param_2,2);
      uVar16 = 0;
      if (local_34 != 0) goto LAB_415450c6;
      puVar13 = *(undefined1 **)(param_2 + 4);
      *(undefined1 **)(param_2 + 4) = puVar13 + 2;
      iVar17 = (uint)CONCAT11(*puVar13,puVar13[1]) + iVar5;
      FUN_4154a32c(param_2);
      if (iVar5 == iVar17) {
        iVar17 = *(int *)(param_1 + 0x10);
        *(undefined2 *)(iVar17 + local_78 * 8) = 0;
        *(undefined4 *)(iVar17 + local_78 * 8 + 4) = 0;
      }
      else {
        uVar6 = FUN_4154a2e4(param_2);
        local_34 = FUN_4154a2e8(param_2,iVar17);
        if (local_34 != 0) goto LAB_415450c6;
        iVar17 = FUN_4154a2e4(param_2);
        local_30 = FUN_4154a2fc(param_2,2);
        uVar18 = local_30;
        if (local_30 == 0) {
          puVar13 = *(undefined1 **)(param_2 + 4);
          *(undefined1 **)(param_2 + 4) = puVar13 + 2;
          uVar4 = CONCAT11(*puVar13,puVar13[1]);
          *local_74 = uVar4;
          FUN_4154a32c(param_2);
          local_74[2] = 0;
          local_74[3] = 0;
          puVar8 = (ushort *)FUN_415492c2((uint)uVar4 * 0xc,&local_30);
          uVar18 = local_30;
          *(ushort **)(local_74 + 2) = puVar8;
          if (local_30 == 0) {
            local_60 = local_30;
            puVar19 = puVar8;
            while( true ) {
              if ((uint)uVar4 <= (local_60 & 0xffff)) break;
              local_30 = FUN_4154a2fc(param_2,2);
              if (local_30 != 0) {
LAB_41544f0e:
                for (uVar18 = 0; (uVar18 & 0xffff) < (local_60 & 0xffff); uVar18 = uVar18 + 1) {
                  FUN_4154421e(puVar8 + uVar18 * 6);
                }
                if (puVar8 != (ushort *)0x0) {
                  FUN_415492fe(puVar8);
                }
                uVar18 = local_30;
                break;
              }
              puVar13 = *(undefined1 **)(param_2 + 4);
              *(undefined1 **)(param_2 + 4) = puVar13 + 2;
              uVar1 = *puVar13;
              uVar2 = puVar13[1];
              FUN_4154a32c(param_2);
              uVar9 = FUN_4154a2e4(param_2);
              local_30 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar17);
              if (local_30 != 0) goto LAB_41544f0e;
              local_2c[0] = FUN_4154a2fc(param_2,4);
              if (local_2c[0] == 0) {
                puVar13 = *(undefined1 **)(param_2 + 4);
                *(undefined1 **)(param_2 + 4) = puVar13 + 2;
                *puVar19 = CONCAT11(*puVar13,puVar13[1]);
                *(undefined1 **)(param_2 + 4) = puVar13 + 4;
                puVar19[1] = CONCAT11(puVar13[2],puVar13[3]);
                FUN_4154a32c(param_2);
                uVar3 = *puVar19;
                if (*param_1 < uVar3) {
                  *param_1 = uVar3;
                }
                puVar19[2] = 0;
                puVar19[3] = 0;
                iVar15 = (uint)(ushort)(uVar3 - 1) << 1;
                iVar10 = FUN_415492c2(iVar15,local_2c);
                *(int *)(puVar19 + 2) = iVar10;
                if (local_2c[0] != 0) goto LAB_41544fe0;
                local_2c[0] = FUN_4154a2fc(param_2,iVar15);
                uVar11 = 0;
                if (local_2c[0] != 0) {
LAB_41544fd4:
                  if (iVar10 != 0) {
                    FUN_415492fe(iVar10);
                  }
                  goto LAB_41544fe0;
                }
                for (; (uVar11 & 0xffff) < (uint)(ushort)(uVar3 - 1); uVar11 = uVar11 + 1) {
                  puVar13 = *(undefined1 **)(param_2 + 4);
                  *(undefined1 **)(param_2 + 4) = puVar13 + 2;
                  *(ushort *)(iVar10 + uVar11 * 2) = CONCAT11(*puVar13,puVar13[1]);
                }
                FUN_4154a32c(param_2);
                uVar3 = puVar19[1];
                puVar19[4] = 0;
                puVar19[5] = 0;
                iVar12 = (uint)uVar3 << 2;
                iVar15 = FUN_415492c2(iVar12,local_2c);
                *(int *)(puVar19 + 4) = iVar15;
                if (local_2c[0] != 0) goto LAB_41544fd4;
                local_2c[0] = FUN_4154a2fc(param_2,iVar12);
                if (local_2c[0] != 0) {
                  if (iVar15 != 0) {
                    FUN_415492fe(iVar15);
                  }
                  goto LAB_41544fd4;
                }
                for (uVar11 = 0; (uVar11 & 0xffff) < (uint)uVar3; uVar11 = uVar11 + 1) {
                  puVar13 = *(undefined1 **)(param_2 + 4);
                  *(undefined1 **)(param_2 + 4) = puVar13 + 2;
                  *(ushort *)(iVar15 + uVar11 * 4) = CONCAT11(*puVar13,puVar13[1]);
                  *(undefined1 **)(param_2 + 4) = puVar13 + 4;
                  *(ushort *)(iVar15 + 2 + uVar11 * 4) = CONCAT11(puVar13[2],puVar13[3]);
                }
                FUN_4154a32c(param_2);
                local_30 = 0;
              }
              else {
LAB_41544fe0:
                local_30 = local_2c[0];
                if (local_2c[0] != 0) goto LAB_41544f0e;
              }
              local_30 = FUN_4154a2e8(param_2,uVar9);
              puVar19 = puVar19 + 6;
              local_60 = local_60 + 1;
            }
          }
        }
        local_34 = uVar18;
        if (uVar18 != 0) goto LAB_415450c6;
        local_34 = FUN_4154a2e8(param_2,uVar6);
      }
      local_78 = local_78 + 1;
      local_74 = local_74 + 4;
    } while( true );
  }
LAB_415450da:
  FUN_4154a05e(param_1 + 8);
LAB_415450e0:
  FUN_41549d64(param_1 + 2);
  return local_34;
LAB_415450c6:
  for (; (uVar16 & 0xffff) < (local_78 & 0xffff); uVar16 = uVar16 + 1) {
    FUN_4154423c(puVar7 + uVar16 * 4);
  }
  if (puVar7 != (ushort *)0x0) {
    FUN_415492fe(puVar7);
  }
  goto LAB_415450da;
}
