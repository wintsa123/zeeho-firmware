// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41c9ec40、FUN_41c9db84、FUN_41c9f628、FUN_41c9f2b0、FUN_41c9e120，操作全局量 LAB_41c9f288、LAB_41c9f250，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41c9ed10
// 地址：0x41c9ed10
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

uint * FUN_41c9ed10(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  char *pcVar15;
  int iVar16;
  bool bVar17;

  pcVar10 = *(char **)(param_1 + 0xc);
  if (*pcVar10 == 'T' || *pcVar10 == 'G') {
    iVar8 = *(int *)(param_1 + 0x2c);
    *(int *)(param_1 + 0x2c) = iVar8 + 0x14;
    if (*pcVar10 == 'T') {
      *(char **)(param_1 + 0xc) = pcVar10 + 1;
      if (pcVar10[1] == '\0') {
        return (uint *)0x0;
      }
      *(char **)(param_1 + 0xc) = pcVar10 + 2;
      switch(pcVar10[1]) {
      case 'A':
        uVar9 = FUN_41c9ec40();
        puVar7 = (uint *)FUN_41c9db84(param_1,0x30,uVar9,0);
        return puVar7;
      default:
        return (uint *)0x0;
      case 'C':
        goto switchD_41c9ee2a_caseD_43;
      case 'F':
        uVar9 = FUN_41c9f628();
        puVar7 = (uint *)FUN_41c9db84(param_1,0xe,uVar9,0);
        return puVar7;
      case 'H':
        uVar9 = FUN_41c9f2b0();
        puVar7 = (uint *)FUN_41c9db84(param_1,0x14,uVar9,0);
        return puVar7;
      case 'I':
        uVar9 = FUN_41c9f628();
        puVar7 = (uint *)FUN_41c9db84(param_1,0xc,uVar9,0);
        return puVar7;
      case 'J':
        uVar9 = FUN_41c9f628();
        puVar7 = (uint *)FUN_41c9db84(param_1,0x12,uVar9,0);
        return puVar7;
      case 'S':
        uVar9 = FUN_41c9f628();
        puVar7 = (uint *)FUN_41c9db84(param_1,0xd,uVar9,0);
        return puVar7;
      case 'T':
        *(int *)(param_1 + 0x2c) = iVar8 + 10;
        uVar9 = FUN_41c9f628();
        puVar7 = (uint *)FUN_41c9db84(param_1,10,uVar9,0);
        return puVar7;
      case 'V':
        *(int *)(param_1 + 0x2c) = iVar8 + 0xf;
        uVar9 = FUN_41c9f628();
        puVar7 = (uint *)FUN_41c9db84(param_1,9,uVar9,0);
        return puVar7;
      case 'W':
        uVar9 = FUN_41c9f2b0();
        puVar7 = (uint *)FUN_41c9db84(param_1,0x15,uVar9,0);
        return puVar7;
      case 'c':
        iVar8 = FUN_41c9e120(param_1,0);
        if (iVar8 == 0) {
          return (uint *)0x0;
        }
        iVar8 = FUN_41c9e120(param_1,0);
        if (iVar8 == 0) {
          return (uint *)0x0;
        }
        uVar9 = FUN_41c9ed10(param_1,0);
        puVar7 = (uint *)FUN_41c9db84(param_1,0x11,uVar9,0);
        return puVar7;
      case 'h':
        iVar8 = FUN_41c9e120(param_1,0x68);
        if (iVar8 == 0) {
          return (uint *)0x0;
        }
        uVar9 = FUN_41c9ed10(param_1,0);
        puVar7 = (uint *)FUN_41c9db84(param_1,0xf,uVar9,0);
        return puVar7;
      case 'v':
        iVar8 = FUN_41c9e120(param_1,0x76);
        if (iVar8 == 0) {
          return (uint *)0x0;
        }
        uVar9 = FUN_41c9ed10(param_1,0);
        puVar7 = (uint *)FUN_41c9db84(param_1,0x10,uVar9,0);
        return puVar7;
      }
    }
    if (*pcVar10 != 'G') {
      return (uint *)0x0;
    }
    *(char **)(param_1 + 0xc) = pcVar10 + 1;
    if (pcVar10[1] == '\0') {
      return (uint *)0x0;
    }
    *(char **)(param_1 + 0xc) = pcVar10 + 2;
    bVar1 = pcVar10[1];
    if (bVar1 < 0x57) {
      if (bVar1 < 0x41) {
        return (uint *)0x0;
      }
      switch(bVar1) {
      case 0x41:
        uVar9 = FUN_41c9ed10(param_1,0);
        puVar7 = (uint *)FUN_41c9db84(param_1,0x17,uVar9,0);
        return puVar7;
      default:
        return (uint *)0x0;
      case 0x52:
        uVar9 = FUN_41c9f2b0();
        uVar5 = FUN_41c9ddfc(param_1);
        puVar7 = (uint *)FUN_41c9db84(param_1,0x16,uVar9,uVar5);
        return puVar7;
      case 0x54:
        goto switchD_41c9ed52_caseD_54;
      case 0x56:
        uVar9 = FUN_41c9f2b0();
        puVar7 = (uint *)FUN_41c9db84(param_1,0x13,uVar9,0);
        return puVar7;
      }
    }
    if (bVar1 != 0x72) {
      return (uint *)0x0;
    }
    iVar8 = FUN_41c9dd78(param_1 + 0xc);
    if (iVar8 < 2) {
      return (uint *)0x0;
    }
    pcVar10 = *(char **)(param_1 + 0xc);
    if (*pcVar10 == '\0') {
      return (uint *)0x0;
    }
    pcVar15 = pcVar10 + 1;
    *(char **)(param_1 + 0xc) = pcVar15;
    if (*pcVar10 != '_') {
      return (uint *)0x0;
    }
    iVar8 = iVar8 + -1;
    puVar12 = (undefined4 *)0x0;
    do {
      if (*pcVar15 == '\0') {
        return (uint *)0x0;
      }
      if (*pcVar15 == '$') {
        cVar2 = pcVar15[1];
        if (cVar2 == 'S') {
          uVar9 = 0x2f;
        }
        else if (cVar2 == '_') {
          uVar9 = 0x2e;
        }
        else {
          if (cVar2 != '$') {
            return (uint *)0x0;
          }
          uVar9 = 0x24;
        }
        iVar6 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar6) {
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
          return (uint *)0x0;
        }
        iVar16 = *(int *)(param_1 + 0x10);
        iVar8 = iVar8 + -2;
        puVar14 = (undefined4 *)(iVar16 + iVar6 * 0x10);
        pcVar15 = (char *)(*(int *)(param_1 + 0xc) + 2);
        puVar14[1] = 0;
        *(int *)(param_1 + 0x14) = iVar6 + 1;
        *(undefined4 *)(iVar16 + iVar6 * 0x10) = 0x41;
        puVar14[2] = uVar9;
        *(char **)(param_1 + 0xc) = pcVar15;
      }
      else {
        iVar6 = 0;
        pcVar10 = pcVar15;
        do {
          iVar6 = iVar6 + 1;
          if (iVar8 <= iVar6) {
            iVar16 = *(int *)(param_1 + 0x14);
            if (*(int *)(param_1 + 0x18) <= iVar16) goto LAB_41c9f288;
            puVar14 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar16 * 0x10);
            puVar14[1] = 0;
            *(int *)(param_1 + 0x14) = iVar16 + 1;
            goto LAB_41c9f250;
          }
          pcVar10 = pcVar10 + 1;
        } while (*pcVar10 != '\0' && *pcVar10 != '$');
        iVar16 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar16) {
LAB_41c9f288:
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar6;
          return (uint *)0x0;
        }
        puVar14 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar16 * 0x10);
        puVar14[1] = 0;
        *(int *)(param_1 + 0x14) = iVar16 + 1;
LAB_41c9f250:
        iVar16 = *(int *)(param_1 + 0xc);
        iVar8 = iVar8 - iVar6;
        puVar14[1] = 0;
        puVar14[2] = pcVar15;
        *puVar14 = 0;
        pcVar15 = (char *)(iVar16 + iVar6);
        puVar14[3] = iVar6;
        *(char **)(param_1 + 0xc) = pcVar15;
      }
      if ((puVar12 != (undefined4 *)0x0) &&
         (puVar14 = (undefined4 *)FUN_41c9db84(param_1,0x40), puVar14 == (undefined4 *)0x0)) {
        return (uint *)0x0;
      }
      puVar12 = puVar14;
      if (iVar8 < 1) {
        puVar7 = (uint *)FUN_41c9db84(param_1,0x3f,puVar14,0);
        return puVar7;
      }
    } while( true );
  }
  puVar7 = (uint *)FUN_41c9f2b0();
  if (puVar7 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if ((param_2 != 0) && (-1 < *(int *)(param_1 + 8) << 0x1f)) {
    do {
      uVar13 = *puVar7;
      if (uVar13 != 0x4d) {
        if (uVar13 < 0x4e) {
          if (4 < uVar13 - 0x1c) {
            if (uVar13 != 2) {
              return puVar7;
            }
            puVar11 = (uint *)puVar7[3];
            uVar13 = *puVar11;
            bVar17 = uVar13 == 0x4d;
            bVar3 = false;
            do {
              if (!bVar17) {
                if (uVar13 < 0x4d || bVar3) {
                  if (4 < uVar13 - 0x1c) {
                    return puVar7;
                  }
                }
                else if (1 < uVar13 - 0x4f) {
                  return puVar7;
                }
              }
              puVar11 = (uint *)puVar11[2];
              uVar13 = *puVar11;
              puVar7[3] = (uint)puVar11;
              bVar17 = uVar13 == 0x4d;
              bVar3 = bVar17;
            } while( true );
          }
        }
        else if (1 < uVar13 - 0x4f) {
          return puVar7;
        }
      }
      puVar7 = (uint *)puVar7[2];
    } while( true );
  }
  if (**(char **)(param_1 + 0xc) == '\0' || **(char **)(param_1 + 0xc) == 'E') {
    return puVar7;
  }
  puVar11 = puVar7;
  do {
    while( true ) {
      uVar13 = *puVar11;
      if (uVar13 == 4) {
        puVar11 = (uint *)puVar11[2];
        goto joined_r0x41c9f1f0;
      }
      if (4 < uVar13) break;
      if (uVar13 != 2) goto LAB_41c9ef4c;
      puVar11 = (uint *)puVar11[3];
      bVar17 = false;
      if (puVar11 == (uint *)0x0) goto LAB_41c9ef1a;
    }
    if (uVar13 != 0x4d) {
      if (uVar13 < 0x4e) {
        if (4 < uVar13 - 0x1c) goto LAB_41c9ef4c;
      }
      else if (1 < uVar13 - 0x4f) goto LAB_41c9ef4c;
    }
    puVar11 = (uint *)puVar11[2];
  } while (puVar11 != (uint *)0x0);
  bVar17 = false;
LAB_41c9ef1a:
  piVar4 = (int *)FUN_41ca0124(param_1,bVar17);
  if (piVar4 == (int *)0x0) {
    return (uint *)0x0;
  }
  if (((param_2 == 0) && (*puVar7 == 2)) && (*piVar4 == 0x29)) {
    piVar4[2] = 0;
  }
  puVar7 = (uint *)FUN_41c9db84(param_1,3,puVar7,piVar4);
  return puVar7;
joined_r0x41c9f1f0:
  if (puVar11 == (uint *)0x0) goto LAB_41c9f20c;
  uVar13 = *puVar11;
  if (8 < uVar13) {
    bVar17 = uVar13 != 0x35;
    goto LAB_41c9ef1a;
  }
  if (6 < uVar13) goto LAB_41c9ef4c;
  if (1 < uVar13 - 1) goto LAB_41c9f20c;
  puVar11 = (uint *)puVar11[3];
  goto joined_r0x41c9f1f0;
LAB_41c9f20c:
  bVar17 = true;
  goto LAB_41c9ef1a;
LAB_41c9ef4c:
  bVar17 = false;
  goto LAB_41c9ef1a;
switchD_41c9ed52_caseD_54:
  if ((pcVar10[2] == '\0') || (*(char **)(param_1 + 0xc) = pcVar10 + 3, pcVar10[2] != 'n')) {
    uVar9 = FUN_41c9ed10(param_1,0);
    puVar7 = (uint *)FUN_41c9db84(param_1,0x49,uVar9,0);
    return puVar7;
  }
  uVar9 = FUN_41c9ed10(param_1,0);
  puVar7 = (uint *)FUN_41c9db84(param_1,0x4a,uVar9,0);
  return puVar7;
switchD_41c9ee2a_caseD_43:
  uVar9 = FUN_41c9f628();
  iVar8 = FUN_41c9dd78(param_1 + 0xc);
  if (iVar8 < 0) {
    return (uint *)0x0;
  }
  if (**(char **)(param_1 + 0xc) == '_') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    uVar5 = FUN_41c9f628(param_1);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 5;
    puVar7 = (uint *)FUN_41c9db84(param_1,0xb,uVar5,uVar9);
    return puVar7;
  }
  return (uint *)0x0;
}
