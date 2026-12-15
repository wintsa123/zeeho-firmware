// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2e4、FUN_4154a2fc、FUN_4154a32c、FUN_4154a2e8、FUN_41549e4a，操作全局量 LAB_415453c2、LAB_41545382，根据条件分支处理，包含循环遍历。
// 名称：FUN_4154512c
// 地址：0x4154512c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4154512c(int param_1,uint param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int local_64;
  uint local_58;
  int local_2c [2];

  iVar5 = FUN_4154a2e4(param_4);
  local_2c[0] = FUN_4154a2fc(param_4,8);
  if (local_2c[0] != 0) {
    return local_2c[0];
  }
  iVar5 = iVar5 + -8;
  puVar14 = *(undefined1 **)(param_4 + 4);
  *(undefined1 **)(param_4 + 4) = puVar14 + 2;
  uVar1 = *puVar14;
  uVar2 = puVar14[1];
  *(undefined1 **)(param_4 + 4) = puVar14 + 4;
  uVar3 = puVar14[2];
  uVar4 = puVar14[3];
  *(undefined1 **)(param_4 + 4) = puVar14 + 6;
  uVar12 = (uint)CONCAT11(puVar14[4],puVar14[5]);
  *(ushort *)(param_1 + 0x18) = CONCAT11(puVar14[4],puVar14[5]);
  *(undefined1 **)(param_4 + 4) = puVar14 + 8;
  uVar15 = (uint)CONCAT11(puVar14[6],puVar14[7]);
  *(ushort *)(param_1 + 0x1a) = CONCAT11(puVar14[6],puVar14[7]);
  FUN_4154a32c(param_4);
  uVar6 = FUN_4154a2e4(param_4);
  local_2c[0] = FUN_4154a2e8(param_4,(uint)CONCAT11(uVar1,uVar2) + iVar5);
  if (local_2c[0] != 0) {
    return local_2c[0];
  }
  local_2c[0] = FUN_41549e4a(param_1,uVar12,param_4);
  if (local_2c[0] != 0) {
    return local_2c[0];
  }
  local_2c[0] = FUN_4154a2e8(param_4,(uint)CONCAT11(uVar3,uVar4) + iVar5);
  if (local_2c[0] != 0) goto LAB_415453c2;
  local_2c[0] = FUN_41549e4a(param_1 + 0xc,uVar15,param_4);
  if (local_2c[0] != 0) goto LAB_415453c2;
  local_2c[0] = FUN_4154a2e8(param_4,uVar6);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar7 = FUN_415492c2(uVar12 << 3,local_2c);
  *(int *)(param_1 + 0x1c) = iVar7;
  if (local_2c[0] == 0) {
    uVar16 = (param_2 | param_3) & 0xf0;
    if (uVar16 == 0) {
      iVar8 = FUN_41544176(param_2,param_3);
    }
    else {
      iVar8 = 0;
    }
    iVar13 = iVar8 * uVar15 * 2;
    local_58 = 0;
    iVar17 = iVar7;
    do {
      if (uVar12 <= (local_58 & 0xffff)) {
        return 0;
      }
      *(bool *)iVar17 = uVar16 == 0;
      if (uVar16 == 0) {
        *(undefined4 *)(iVar17 + 4) = 0;
        iVar9 = FUN_415492c2(iVar13,local_2c);
        *(int *)(iVar17 + 4) = iVar9;
        if (local_2c[0] != 0) goto LAB_41545382;
        local_2c[0] = FUN_4154a2fc(param_4,iVar13);
        uVar10 = 0;
        if (local_2c[0] != 0) goto LAB_41545382;
        while( true ) {
          uVar11 = uVar10 & 0xffff;
          uVar10 = uVar10 + 1;
          if (iVar8 * uVar15 <= uVar11) break;
          puVar14 = *(undefined1 **)(param_4 + 4);
          *(undefined1 **)(param_4 + 4) = puVar14 + 2;
          *(ushort *)(iVar9 + uVar11 * 2) = CONCAT11(*puVar14,puVar14[1]);
        }
        FUN_4154a32c(param_4);
      }
      else {
        *(undefined4 *)(iVar17 + 4) = 0;
        iVar9 = FUN_415492c2(uVar15 * 0x18,local_2c);
        *(int *)(iVar17 + 4) = iVar9;
        if (local_2c[0] != 0) goto LAB_41545382;
        for (uVar10 = 0; (uVar10 & 0xffff) < uVar15; uVar10 = uVar10 + 1) {
          if ((param_2 != 0) &&
             (local_2c[0] = FUN_4154466a(uVar10 * 0x18 + iVar9,param_2,iVar5,param_4),
             local_2c[0] != 0)) {
LAB_41545352:
            iVar5 = uVar10 * 0x18 + iVar9;
            for (; iVar5 != iVar9; iVar9 = iVar9 + 0x18) {
              if (param_2 != 0) {
                FUN_415450e8(iVar9 + 8,param_2);
              }
              if (param_3 != 0) {
                FUN_415450e8(iVar9 + 0x14,param_3);
              }
            }
            goto LAB_41545382;
          }
          if (param_3 != 0) {
            local_2c[0] = FUN_4154466a(iVar9 + 0xc + uVar10 * 0x18,param_3,iVar5,param_4);
            if (local_2c[0] != 0) {
              if (param_2 != 0) {
                FUN_415450e8(iVar9 + uVar10 * 0x18 + 8,param_2);
              }
              goto LAB_41545352;
            }
          }
        }
      }
      iVar17 = iVar17 + 8;
      local_58 = local_58 + 1;
    } while( true );
  }
LAB_415453bc:
  FUN_4154a05e(param_1 + 0xc);
LAB_415453c2:
  FUN_4154a05e(param_1);
  return local_2c[0];
LAB_41545382:
  for (local_64 = iVar7; local_64 != iVar7 + local_58 * 8; local_64 = local_64 + 8) {
    iVar5 = *(int *)(local_64 + 4);
    if (uVar16 == 0) {
      if (iVar5 != 0) {
        FUN_415492fe(iVar5);
        *(undefined4 *)(local_64 + 4) = 0;
      }
    }
    else {
      for (iVar8 = iVar5; uVar15 * 0x18 + iVar5 != iVar8; iVar8 = iVar8 + 0x18) {
        if (param_2 != 0) {
          FUN_415450e8(iVar8 + 8,param_2);
        }
        if (param_3 != 0) {
          FUN_415450e8(iVar8 + 0x14,param_3);
        }
      }
      if (iVar5 != 0) {
        FUN_415492fe(iVar5);
      }
    }
  }
  if (iVar7 != 0) {
    FUN_415492fe(iVar7);
  }
  goto LAB_415453bc;
}
