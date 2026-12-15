// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030274、FUN_0002fef0、FUN_0002fc60、FUN_000302f8、FUN_00030d80，操作全局量 LAB_000307cc、LAB_000305ac，根据条件分支处理，包含循环遍历。
// 名称：FUN_000303e8
// 地址：0x303e8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_000303e8(undefined *param_1,undefined *param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 **ppuVar6;
  undefined *extraout_r3;
  undefined4 *puVar7;
  undefined *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined4 *local_38;
  uint local_34;
  uint *local_30;
  undefined1 local_2c;
  undefined1 local_2b;

  local_30 = *(uint **)(param_2 + 0x4c) + 1;
  local_34 = **(uint **)(param_2 + 0x4c);
  uVar11 = (uint)param_1 & 3;
  puVar9 = local_30;
  if (param_4 == 0) {
    local_34 = local_34 << 8;
    local_2b = 0;
    local_2c = 3;
  }
  else if (param_4 < 3) {
    uVar12 = local_34 >> 0x10;
    local_2b = (undefined1)(local_34 >> 0x10);
    local_34 = local_34 << 0x10;
    puVar9 = local_30 + (uVar12 & 0xff);
    local_2c = 2;
  }
  if (uVar11 == 2) {
    puVar9 = *(uint **)(param_2 + 0x38);
  }
  puVar2 = param_2;
  if ((*(uint *)(param_2 + 0x50) & 1) == 0) {
    puVar1 = (undefined *)(((uint)param_1 >> 3 ^ 1) & 1);
    bVar13 = false;
    param_1 = puVar1;
    while( true ) {
      uVar12 = *puVar9;
      if (uVar12 == 0) break;
      if (param_4 == 2) {
        uVar14 = puVar9[1];
      }
      else {
        uVar14 = (uint)*(ushort *)((int)puVar9 + 2);
      }
      uVar5 = (uVar14 & 0xfffffffe) + *(int *)(param_2 + 0x48);
      if (param_4 == 2) {
        puVar10 = puVar9 + 2;
      }
      else {
        uVar12 = (uint)(ushort)*puVar9;
        puVar10 = puVar9 + 1;
      }
      uVar15 = FUN_00030274(param_3,0xf);
      puVar2 = (undefined *)((ulonglong)uVar15 >> 0x20);
      if ((uint)uVar15 < uVar5) {
        param_1 = (undefined *)0x0;
      }
      else if ((uint)uVar15 < uVar5 + (uVar12 & 0xfffffffe)) {
        param_1 = (undefined *)0x1;
      }
      else {
        param_1 = (undefined *)0x0;
      }
      uVar12 = uVar12 & 1 | (uVar14 & 1) << 1;
      if (uVar12 == 1) {
        if (uVar11 == 0) {
          if (param_1 != (undefined *)0x0) {
            ppuVar6 = (undefined4 **)puVar10[1];
            uVar12 = *puVar10;
            if (ppuVar6 == (undefined4 **)0xfffffffe) goto LAB_000307cc;
            local_38 = (undefined4 *)(param_2 + 0x58);
            puVar7 = local_38;
            puVar8 = (undefined *)0x1;
            if (ppuVar6 == (undefined4 **)0xffffffff) {
LAB_000305ac:
              uVar4 = FUN_00030274(param_3,0xd,puVar7,ppuVar6);
              puVar2 = param_2;
              if (puVar8 != (undefined *)0x2) {
                *(undefined4 **)(param_2 + 0x24) = local_38;
                puVar2 = extraout_r3;
              }
              *(undefined4 *)(param_2 + 0x20) = uVar4;
              if (puVar8 == (undefined *)0x2) {
                puVar7 = (undefined4 *)(puVar2 + 0x2c);
                *puVar7 = local_38;
LAB_000306c8:
                *(undefined4 **)(param_2 + 0x24) = puVar7;
              }
              *(uint **)(param_2 + 0x28) = puVar10;
              return 6;
            }
            puVar2 = (undefined *)FUN_0002fef0(puVar10 + 1);
            ppuVar6 = &local_38;
            param_1 = param_2;
            puVar7 = (undefined4 *)(uVar12 >> 0x1f);
            puVar8 = param_2;
            if (param_2 != (undefined *)0x0) goto LAB_000305ac;
          }
        }
        else {
          puVar8 = *(undefined **)(param_2 + 0x20);
          uVar15 = FUN_00030274(param_3,0xd);
          puVar2 = (undefined *)((ulonglong)uVar15 >> 0x20);
          param_1 = (undefined *)uVar15;
          if ((puVar8 == param_1) && (puVar10 == *(uint **)(param_2 + 0x28))) {
            uVar4 = FUN_0002fc60(puVar10);
            FUN_000302f8(param_3,0xf,uVar4);
LAB_0003061c:
            uVar4 = 0;
            puVar2 = param_2;
            goto LAB_00030620;
          }
        }
        puVar9 = puVar10 + 2;
      }
      else if (uVar12 == 0) {
        if (uVar11 == 0) {
          param_1 = (undefined *)0x0;
        }
        puVar9 = puVar10 + 1;
        if (param_1 != (undefined *)0x0) {
          puVar2 = (undefined *)FUN_0002fc60(puVar10);
          *(uint **)(param_2 + 0x38) = puVar9;
          if (param_2 == (undefined *)0x0) goto LAB_000307cc;
          uVar4 = 0xf;
          goto LAB_00030620;
        }
        param_1 = (undefined *)0x0;
      }
      else {
        if (uVar12 != 2) goto LAB_000307cc;
        uVar12 = *puVar10 & 0x7fffffff;
        if (uVar11 == 0) {
          if (param_1 != (undefined *)0x0) {
            puVar8 = puVar1;
            if (uVar12 == 0) {
              puVar8 = (undefined *)0x1;
            }
            if (puVar8 != (undefined *)0x0) {
              uVar14 = 0;
              do {
                if (uVar14 == uVar12) {
                  uVar4 = FUN_00030274(param_3,0xd);
                  *(undefined4 *)(param_2 + 0x20) = uVar4;
                  puVar7 = local_38;
                  goto LAB_000306c8;
                }
                uVar14 = uVar14 + 1;
                local_38 = (undefined4 *)(param_2 + 0x58);
                puVar2 = (undefined *)FUN_0002fef0(puVar10 + uVar14);
                param_1 = param_2;
              } while (param_2 == (undefined *)0x0);
            }
          }
        }
        else {
          puVar8 = *(undefined **)(param_2 + 0x20);
          uVar15 = FUN_00030274(param_3,0xd);
          puVar2 = (undefined *)((ulonglong)uVar15 >> 0x20);
          param_1 = (undefined *)uVar15;
          if ((puVar8 == param_1) && (puVar10 == *(uint **)(param_2 + 0x28))) {
            *(undefined4 *)(param_2 + 0x30) = 4;
            *(uint *)(param_2 + 0x28) = uVar12;
            *(undefined4 *)(param_2 + 0x2c) = 0;
            *(uint **)(param_2 + 0x34) = puVar10 + 1;
            if ((int)*puVar10 < 0) {
              uVar4 = FUN_0002fc60(puVar10 + uVar12 + 1);
              FUN_000302f8(param_3,0xf,uVar4);
              goto LAB_0003061c;
            }
            bVar13 = true;
          }
        }
        if ((int)*puVar10 < 0) {
          puVar10 = puVar10 + 1;
        }
        puVar9 = puVar10 + uVar12 + 1;
      }
    }
  }
  else {
    bVar13 = false;
  }
  if (param_4 < 3) {
    iVar3 = FUN_00030d80(param_3,&local_34);
  }
  else {
    iVar3 = FUN_0002ff04(param_1,puVar2);
  }
  if (iVar3 == 0) {
    if (bVar13) {
      uVar4 = FUN_00030274(param_3,0xf);
      FUN_000302f8(param_3,0xe,uVar4);
      uVar4 = 0xf;
      puVar2 = (undefined *)0x0;
LAB_00030620:
      FUN_000302f8(param_3,uVar4,puVar2);
      uVar4 = 7;
    }
    else {
      uVar4 = 8;
    }
  }
  else {
LAB_000307cc:
    uVar4 = 9;
  }
  return uVar4;
}
