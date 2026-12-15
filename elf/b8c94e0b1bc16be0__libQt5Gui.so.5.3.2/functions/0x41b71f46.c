// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv、FUN_41b719aa、FUN_41b71024，操作全局量 LAB_41b71fe4、LAB_41b71cd8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b71f46
// 地址：0x41b71f46
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_41b71f46(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  int local_168;
  int local_164;

  piVar11 = (int *)*param_2;
  piVar12 = (int *)param_2[1];
  if (param_1 == (int *)0x0) {
    return 0xfffffffd;
  }
  iVar13 = *param_1;
  if (iVar13 == 0) {
    return 0xfffffffd;
  }
  iVar14 = param_1[1];
  if (iVar14 == 0) {
    return 0xfffffffd;
  }
  iVar10 = param_1[5];
  if (iVar10 != 0) {
    *(undefined4 *)(iVar10 + 0xdc8) = param_2[0xc];
  }
  if (param_1[2] < 0x2000) {
    return 0xfffffffa;
  }
  if (piVar12[1] == 0) {
    return 0;
  }
  if (*piVar12 < 1) {
    return 0;
  }
  if (((piVar12[4] == 0) || (piVar12[2] == 0)) ||
     (piVar12[1] != *(int *)(piVar12[4] + (*piVar12 + 0x3fffffff) * 4) + 1)) {
    return 0xffffffff;
  }
  uVar6 = param_2[2];
  uVar15 = uVar6 & 2;
  if (uVar15 == 0) {
    if (piVar11 == (int *)0x0) {
      return 0xfffffffd;
    }
    if (piVar11[1] == 0) {
      return 0;
    }
    if (*piVar11 == 0) {
      return 0;
    }
    if (piVar11[3] == 0) {
      return 0xfffffffd;
    }
  }
  if (-1 < (int)(uVar6 << 0x1f)) {
    return 0xfffffffe;
  }
  if (uVar15 == 0) {
    iVar7 = piVar11[1];
    *(undefined4 *)(iVar10 + 0x404) = 0;
    *(undefined4 *)(iVar10 + 0x408) = 0;
    *(int *)(iVar10 + 0x40c) = iVar7;
    iVar7 = *piVar11;
LAB_41b71fe4:
    *(int *)(iVar10 + 0x410) = iVar7;
  }
  else {
    if (-1 < (int)(uVar6 << 0x1d)) {
      *(undefined4 *)(iVar10 + 0x404) = 0xffff8000;
      *(undefined4 *)(iVar10 + 0x408) = 0xffff8000;
      iVar7 = 0x7fff;
      *(undefined4 *)(iVar10 + 0x40c) = 0x7fff;
      goto LAB_41b71fe4;
    }
    uVar1 = param_2[9];
    uVar3 = param_2[10];
    uVar8 = param_2[0xb];
    *(undefined4 *)(iVar10 + 0x404) = param_2[8];
    *(undefined4 *)(iVar10 + 0x408) = uVar1;
    *(undefined4 *)(iVar10 + 0x40c) = uVar3;
    *(undefined4 *)(iVar10 + 0x410) = uVar8;
  }
  *(undefined4 *)(iVar10 + 0x2c) = 0;
  *(undefined4 *)(iVar10 + 0x30) = 0;
  *(undefined4 *)(iVar10 + 0x34) = 0;
  *(undefined4 *)(iVar10 + 0x20) = 0;
  *(undefined4 *)(iVar10 + 0x24) = 0;
  *(undefined4 *)(iVar10 + 0x28) = 1;
  iVar7 = *piVar12;
  iVar2 = piVar12[1];
  iVar4 = piVar12[2];
  iVar9 = piVar12[3];
  *(int *)(iVar10 + 0xdb8) = iVar13;
  *(int *)(iVar10 + 0xdbc) = iVar14;
  *(int *)(iVar10 + 0xdc0) = iVar13;
  *(int *)(iVar10 + 0x3d4) = iVar7;
  *(int *)(iVar10 + 0x3d8) = iVar2;
  *(int *)(iVar10 + 0x3dc) = iVar4;
  *(int *)(iVar10 + 0x3e0) = iVar9;
  iVar14 = param_1[3];
  iVar13 = piVar12[5];
  *(int *)(iVar10 + 0x3e4) = piVar12[4];
  *(int *)(iVar10 + 1000) = iVar13;
  *(int *)(iVar10 + 0xc20) = iVar14;
  if (piVar11 != (int *)0x0) {
    iVar13 = piVar11[1];
    iVar14 = piVar11[2];
    iVar7 = piVar11[3];
    *(int *)(iVar10 + 0x3ec) = *piVar11;
    *(int *)(iVar10 + 0x3f0) = iVar13;
    *(int *)(iVar10 + 0x3f4) = iVar14;
    *(int *)(iVar10 + 0x3f8) = iVar7;
    iVar13 = piVar11[5];
    *(int *)(iVar10 + 0x3fc) = piVar11[4];
    *(int *)(iVar10 + 0x400) = iVar13;
  }
  *(int *)(iVar10 + 0xc1c) = iVar10;
  *(undefined4 *)(iVar10 + 0xc18) = 0x41b71141;
  if (uVar15 != 0) {
    *(undefined4 *)(iVar10 + 0xc18) = param_2[3];
    *(undefined4 *)(iVar10 + 0xc1c) = param_2[7];
  }
  *(undefined4 *)(iVar10 + 0xc14) = 0;
  if (*(int *)(iVar10 + 0x3d8) < 1) {
    *(undefined4 *)(iVar10 + 8) = 0;
    *(undefined4 *)(iVar10 + 0xc) = 0;
    *(undefined4 *)(iVar10 + 0x10) = 0;
    *(undefined4 *)(iVar10 + 0x14) = 0;
  }
  else {
    piVar12 = *(int **)(iVar10 + 0x3dc);
    iVar13 = *piVar12;
    *(int *)(iVar10 + 8) = iVar13;
    *(int *)(iVar10 + 0xc) = iVar13;
    iVar13 = piVar12[1];
    *(int *)(iVar10 + 0x10) = iVar13;
    *(int *)(iVar10 + 0x14) = iVar13;
    piVar11 = piVar12;
    while( true ) {
      piVar5 = piVar11 + 2;
      if (piVar12 + *(int *)(iVar10 + 0x3d8) * 2 <= piVar5) break;
      iVar14 = *piVar5;
      iVar13 = piVar11[3];
      if (iVar14 < *(int *)(iVar10 + 8)) {
        *(int *)(iVar10 + 8) = iVar14;
      }
      if (*(int *)(iVar10 + 0xc) < iVar14) {
        *(int *)(iVar10 + 0xc) = iVar14;
      }
      if (iVar13 < *(int *)(iVar10 + 0x10)) {
        *(int *)(iVar10 + 0x10) = iVar13;
      }
      piVar11 = piVar5;
      if (*(int *)(iVar10 + 0x14) < iVar13) {
        *(int *)(iVar10 + 0x14) = iVar13;
      }
    }
    *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) >> 6;
    *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) >> 6;
    *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + 0x3f >> 6;
    *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + 0x3f >> 6;
  }
  iVar13 = *(int *)(iVar10 + 0x404);
  if (*(int *)(iVar10 + 0xc) <= iVar13) {
    return 0;
  }
  iVar14 = *(int *)(iVar10 + 0x40c);
  if (iVar14 <= *(int *)(iVar10 + 8)) {
    return 0;
  }
  iVar7 = *(int *)(iVar10 + 0x408);
  if (*(int *)(iVar10 + 0x14) <= iVar7) {
    return 0;
  }
  iVar2 = *(int *)(iVar10 + 0x410);
  if (iVar2 <= *(int *)(iVar10 + 0x10)) {
    return 0;
  }
  if (*(int *)(iVar10 + 8) < iVar13) {
    *(int *)(iVar10 + 8) = iVar13;
  }
  if (*(int *)(iVar10 + 0x10) < iVar7) {
    *(int *)(iVar10 + 0x10) = iVar7;
  }
  if (iVar14 < *(int *)(iVar10 + 0xc)) {
    *(int *)(iVar10 + 0xc) = iVar14;
  }
  if (iVar2 < *(int *)(iVar10 + 0x14)) {
    *(int *)(iVar10 + 0x14) = iVar2;
  }
  local_174 = *(int *)(iVar10 + 0x10);
  iVar7 = *(int *)(iVar10 + 0x14);
  iVar14 = *(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8);
  *(int *)(iVar10 + 0x18) = iVar14;
  iVar13 = iVar7 - local_174;
  *(int *)(iVar10 + 0x1c) = iVar13;
  if (iVar14 < 0x19) {
    if (iVar13 < 0x19) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
LAB_41b71cd8:
    if (iVar13 < 0x79) goto LAB_41b71cdc;
  }
  else {
    iVar2 = 1;
    if (iVar14 < 0x79) goto LAB_41b71cd8;
  }
  iVar2 = iVar2 + 1;
LAB_41b71cdc:
  *(int *)(iVar10 + 0xc28) = 0x20 << iVar2;
  *(int *)(iVar10 + 0xc2c) = 0x10 << iVar2;
  local_178 = __aeabi_idiv(iVar13,*(undefined4 *)(iVar10 + 0xc20));
  if (local_178 == 0) {
    local_178 = 1;
  }
  if (0x26 < local_178) {
    local_178 = 0x27;
  }
  *(undefined4 *)(iVar10 + 0xc24) = 0;
  local_17c = 0;
LAB_41b71d32:
  if (local_178 <= local_17c) {
    if (*(code **)(iVar10 + 0xc18) != (code *)0x0) {
      uVar6 = *(uint *)(iVar10 + 0xdc8);
      if ((int)uVar6 < *(int *)(iVar10 + 0xc14)) {
        uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
        (**(code **)(iVar10 + 0xc18))
                  (*(int *)(iVar10 + 0xc14) - uVar6,iVar10 + 0x414 + uVar6 * 8,
                   *(undefined4 *)(iVar10 + 0xc1c));
      }
    }
    *(int *)(iVar10 + 0xdc8) = *(int *)(iVar10 + 0xdc8) - *(int *)(iVar10 + 0xc14);
    if ((8 < *(int *)(iVar10 + 0xc24)) && (0x10 < *(int *)(iVar10 + 0xc20))) {
      *(int *)(iVar10 + 0xc20) = *(int *)(iVar10 + 0xc20) >> 1;
    }
    return 0;
  }
  local_170 = local_174 + *(int *)(iVar10 + 0xc20);
  if ((local_178 + -1 == local_17c) || (iVar7 < local_170)) {
    local_170 = iVar7;
  }
  local_168 = local_174;
  local_164 = local_170;
  local_180 = &local_168;
LAB_41b71e7c:
  do {
    if (local_180 < &local_168) break;
    iVar13 = *(int *)(iVar10 + 0xdb8);
    iVar14 = local_180[1];
    iVar2 = *local_180;
    *(int *)(iVar10 + 0xdc0) = iVar13;
    iVar14 = iVar14 - iVar2;
    *(int *)(iVar10 + 0xdc4) = iVar14;
    uVar6 = iVar14 * 4;
    if ((uVar6 & 0xf) != 0) {
      uVar6 = (uVar6 + 0x10) - (uVar6 & 0xf);
    }
    *(uint *)(iVar10 + 0x2c) = iVar13 + uVar6;
    uVar15 = *(uint *)(iVar10 + 0xdbc) & 0xfffffff0;
    if ((iVar13 + uVar6 < iVar13 + uVar15) &&
       (iVar2 = uVar15 - uVar6, *(int *)(iVar10 + 0x30) = iVar2 >> 4, 0x10 < iVar2)) {
      for (iVar2 = 0; iVar2 < iVar14; iVar2 = iVar2 + 1) {
        *(undefined4 *)(iVar13 + iVar2 * 4) = 0;
      }
      *(undefined4 *)(iVar10 + 0x28) = 1;
      *(undefined4 *)(iVar10 + 0x34) = 0;
      *(int *)(iVar10 + 0x10) = *local_180;
      *(int *)(iVar10 + 0x14) = local_180[1];
      *(int *)(iVar10 + 0x1c) = local_180[1] - *local_180;
      iVar13 = FUN_41b719aa(iVar10);
      if (iVar13 == 0) {
        if (*(int *)(iVar10 + 0x34) != 0) {
          for (iVar13 = 0; iVar13 < *(int *)(iVar10 + 0xdc4); iVar13 = iVar13 + 1) {
            iVar14 = 0;
            iVar2 = 0;
            for (piVar11 = *(int **)(*(int *)(iVar10 + 0xdc0) + iVar13 * 4); piVar11 != (int *)0x0;
                piVar11 = (int *)piVar11[3]) {
              if ((iVar14 < *piVar11) && (iVar2 != 0)) {
                FUN_41b71024(iVar10,iVar14,iVar13,iVar2 << 9,*piVar11 - iVar14);
              }
              iVar2 = iVar2 + piVar11[1];
              iVar14 = iVar2 * 0x200 - piVar11[2];
              if ((iVar14 != 0) && (-1 < *piVar11)) {
                FUN_41b71024(iVar10,*piVar11,iVar13,iVar14,1);
              }
              iVar14 = *piVar11 + 1;
            }
            if ((iVar14 < *(int *)(iVar10 + 0x18)) && (iVar2 != 0)) {
              FUN_41b71024(iVar10,iVar14,iVar13,iVar2 << 9,*(int *)(iVar10 + 0x18) - iVar14);
            }
          }
        }
        local_180 = local_180 + -2;
        goto LAB_41b71e7c;
      }
      if (iVar13 != -4) {
        return 1;
      }
    }
    iVar14 = *local_180;
    iVar13 = local_180[1];
    iVar2 = iVar14 + (iVar13 - iVar14 >> 1);
    if (iVar14 == iVar2) {
      return 0xfffffffa;
    }
    if (*(int *)(iVar10 + 0xc20) <= iVar14 - iVar13) {
      *(int *)(iVar10 + 0xc24) = *(int *)(iVar10 + 0xc24) + 1;
    }
    local_180[2] = iVar14;
    local_180[3] = iVar2;
    *local_180 = iVar2;
    local_180[1] = iVar13;
    local_180 = local_180 + 2;
  } while( true );
  local_17c = local_17c + 1;
  local_174 = local_170;
  goto LAB_41b71d32;
}
