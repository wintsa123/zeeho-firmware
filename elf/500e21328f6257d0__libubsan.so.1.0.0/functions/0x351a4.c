// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034d78、FUN_0002e7a8、__asan_cplus_demangle_type、FUN_00034e48、FUN_0002eac0，操作全局量 LAB_000353e0、LAB_000353ae，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000351a4
// 地址：0x351a4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

uint * FUN_000351a4(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  uint *puVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  bool bVar17;

  pcVar9 = *(char **)(param_1 + 0xc);
  if (*pcVar9 == 'T' || *pcVar9 == 'G') {
    iVar7 = *(int *)(param_1 + 0x2c);
    *(int *)(param_1 + 0x2c) = iVar7 + 0x14;
    if (*pcVar9 == 'T') {
      *(char **)(param_1 + 0xc) = pcVar9 + 1;
      if (pcVar9[1] == '\0') {
        return (uint *)0x0;
      }
      *(char **)(param_1 + 0xc) = pcVar9 + 2;
      switch(pcVar9[1]) {
      case 'A':
        uVar11 = FUN_00034d78();
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x30,uVar11,0);
        return puVar6;
      default:
        return (uint *)0x0;
      case 'C':
        goto switchD_000352be_caseD_43;
      case 'F':
        uVar11 = __asan_cplus_demangle_type();
        puVar6 = (uint *)FUN_0002e7a8(param_1,0xe,uVar11,0);
        return puVar6;
      case 'H':
        uVar11 = FUN_00034e48();
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x14,uVar11,0);
        return puVar6;
      case 'I':
        uVar11 = __asan_cplus_demangle_type();
        puVar6 = (uint *)FUN_0002e7a8(param_1,0xc,uVar11,0);
        return puVar6;
      case 'J':
        uVar11 = __asan_cplus_demangle_type();
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x12,uVar11,0);
        return puVar6;
      case 'S':
        uVar11 = __asan_cplus_demangle_type();
        puVar6 = (uint *)FUN_0002e7a8(param_1,0xd,uVar11,0);
        return puVar6;
      case 'T':
        *(int *)(param_1 + 0x2c) = iVar7 + 10;
        uVar11 = __asan_cplus_demangle_type();
        puVar6 = (uint *)FUN_0002e7a8(param_1,10,uVar11,0);
        return puVar6;
      case 'V':
        *(int *)(param_1 + 0x2c) = iVar7 + 0xf;
        uVar11 = __asan_cplus_demangle_type();
        puVar6 = (uint *)FUN_0002e7a8(param_1,9,uVar11,0);
        return puVar6;
      case 'W':
        uVar11 = FUN_00034e48();
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x15,uVar11,0);
        return puVar6;
      case 'c':
        iVar7 = FUN_0002eac0(param_1,0);
        if (iVar7 == 0) {
          return (uint *)0x0;
        }
        iVar7 = FUN_0002eac0(param_1,0);
        if (iVar7 == 0) {
          return (uint *)0x0;
        }
        uVar11 = FUN_000351a4(param_1,0);
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x11,uVar11,0);
        return puVar6;
      case 'h':
        iVar7 = FUN_0002eac0(param_1,0x68);
        if (iVar7 == 0) {
          return (uint *)0x0;
        }
        uVar11 = FUN_000351a4(param_1,0);
        puVar6 = (uint *)FUN_0002e7a8(param_1,0xf,uVar11,0);
        return puVar6;
      case 'v':
        iVar7 = FUN_0002eac0(param_1,0x76);
        if (iVar7 == 0) {
          return (uint *)0x0;
        }
        uVar11 = FUN_000351a4(param_1,0);
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x10,uVar11,0);
        return puVar6;
      }
    }
    if (*pcVar9 != 'G') {
      return (uint *)0x0;
    }
    *(char **)(param_1 + 0xc) = pcVar9 + 1;
    if (pcVar9[1] == '\0') {
      return (uint *)0x0;
    }
    *(char **)(param_1 + 0xc) = pcVar9 + 2;
    bVar1 = pcVar9[1];
    if (bVar1 < 0x57) {
      if (bVar1 < 0x41) {
        return (uint *)0x0;
      }
      switch(bVar1) {
      case 0x41:
        uVar11 = FUN_000351a4(param_1,0);
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x17,uVar11,0);
        return puVar6;
      default:
        return (uint *)0x0;
      case 0x52:
        uVar11 = FUN_00034e48();
        uVar5 = FUN_0002ea20(param_1);
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x16,uVar11,uVar5);
        return puVar6;
      case 0x54:
        goto switchD_000351e6_caseD_54;
      case 0x56:
        uVar11 = FUN_00034e48();
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x13,uVar11,0);
        return puVar6;
      }
    }
    if (bVar1 != 0x72) {
      return (uint *)0x0;
    }
    iVar7 = FUN_0002e99c(param_1 + 0xc);
    if (iVar7 < 2) {
      return (uint *)0x0;
    }
    pcVar9 = *(char **)(param_1 + 0xc);
    if (*pcVar9 == '\0') {
      return (uint *)0x0;
    }
    pcVar15 = pcVar9 + 1;
    *(char **)(param_1 + 0xc) = pcVar15;
    if (*pcVar9 != '_') {
      return (uint *)0x0;
    }
    iVar7 = iVar7 + -1;
    iVar16 = 0;
    do {
      if (*pcVar15 == '\0') {
        return (uint *)0x0;
      }
      if (*pcVar15 == '$') {
        cVar2 = pcVar15[1];
        if (cVar2 == 'S') {
          uVar11 = 0x2f;
        }
        else if (cVar2 == '_') {
          uVar11 = 0x2e;
        }
        else {
          if (cVar2 != '$') {
            return (uint *)0x0;
          }
          uVar11 = 0x24;
        }
        iVar8 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar8) {
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
          return (uint *)0x0;
        }
        iVar14 = *(int *)(param_1 + 0x10);
        iVar7 = iVar7 + -2;
        iVar13 = iVar14 + iVar8 * 0x10;
        pcVar15 = (char *)(*(int *)(param_1 + 0xc) + 2);
        *(undefined4 *)(iVar13 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar8 + 1;
        *(undefined4 *)(iVar14 + iVar8 * 0x10) = 0x41;
        *(undefined4 *)(iVar13 + 8) = uVar11;
        *(char **)(param_1 + 0xc) = pcVar15;
      }
      else {
        iVar8 = 0;
        pcVar9 = pcVar15;
        do {
          iVar8 = iVar8 + 1;
          if (iVar7 <= iVar8) break;
          pcVar9 = pcVar9 + 1;
        } while (*pcVar9 != '$' && *pcVar9 != '\0');
        iVar7 = iVar7 - iVar8;
        iVar13 = FUN_000332bc(param_1,pcVar15,iVar8);
        pcVar15 = (char *)(*(int *)(param_1 + 0xc) + iVar8);
        *(char **)(param_1 + 0xc) = pcVar15;
        if (iVar13 == 0) {
          return (uint *)0x0;
        }
      }
      if ((iVar16 != 0) && (iVar13 = FUN_0002e7a8(param_1,0x40,iVar16), iVar13 == 0)) {
        return (uint *)0x0;
      }
      iVar16 = iVar13;
      if (iVar7 < 1) {
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x3f,iVar13,0);
        return puVar6;
      }
    } while( true );
  }
  puVar6 = (uint *)FUN_00034e48();
  if (puVar6 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if ((param_2 != 0) && (-1 < *(int *)(param_1 + 8) << 0x1f)) {
    do {
      uVar12 = *puVar6;
      if (uVar12 != 0x4d) {
        if (uVar12 < 0x4e) {
          if (4 < uVar12 - 0x1c) {
            if (uVar12 != 2) {
              return puVar6;
            }
            puVar10 = (uint *)puVar6[3];
            uVar12 = *puVar10;
            bVar17 = uVar12 == 0x4d;
            bVar3 = false;
            do {
              if (!bVar17) {
                if (uVar12 < 0x4d || bVar3) {
                  if (4 < uVar12 - 0x1c) {
                    return puVar6;
                  }
                }
                else if (1 < uVar12 - 0x4f) {
                  return puVar6;
                }
              }
              puVar10 = (uint *)puVar10[2];
              uVar12 = *puVar10;
              puVar6[3] = (uint)puVar10;
              bVar17 = uVar12 == 0x4d;
              bVar3 = bVar17;
            } while( true );
          }
        }
        else if (1 < uVar12 - 0x4f) {
          return puVar6;
        }
      }
      puVar6 = (uint *)puVar6[2];
    } while( true );
  }
  if (**(char **)(param_1 + 0xc) == '\0' || **(char **)(param_1 + 0xc) == 'E') {
    return puVar6;
  }
  puVar10 = puVar6;
  do {
    while( true ) {
      uVar12 = *puVar10;
      if (uVar12 == 4) {
        puVar10 = (uint *)puVar10[2];
        goto joined_r0x00035688;
      }
      if (4 < uVar12) break;
      if (uVar12 != 2) goto LAB_000353e0;
      puVar10 = (uint *)puVar10[3];
      bVar17 = false;
      if (puVar10 == (uint *)0x0) goto LAB_000353ae;
    }
    if (uVar12 != 0x4d) {
      if (uVar12 < 0x4e) {
        if (4 < uVar12 - 0x1c) goto LAB_000353e0;
      }
      else if (1 < uVar12 - 0x4f) goto LAB_000353e0;
    }
    puVar10 = (uint *)puVar10[2];
  } while (puVar10 != (uint *)0x0);
  bVar17 = false;
LAB_000353ae:
  piVar4 = (int *)FUN_000341b0(param_1,bVar17);
  if (piVar4 == (int *)0x0) {
    return (uint *)0x0;
  }
  if (((param_2 == 0) && (*puVar6 == 2)) && (*piVar4 == 0x29)) {
    piVar4[2] = 0;
  }
  puVar6 = (uint *)FUN_0002e7a8(param_1,3,puVar6,piVar4);
  return puVar6;
joined_r0x00035688:
  if (puVar10 == (uint *)0x0) goto LAB_000356a4;
  uVar12 = *puVar10;
  if (8 < uVar12) {
    bVar17 = uVar12 != 0x35;
    goto LAB_000353ae;
  }
  if (6 < uVar12) goto LAB_000353e0;
  if (1 < uVar12 - 1) goto LAB_000356a4;
  puVar10 = (uint *)puVar10[3];
  goto joined_r0x00035688;
LAB_000356a4:
  bVar17 = true;
  goto LAB_000353ae;
LAB_000353e0:
  bVar17 = false;
  goto LAB_000353ae;
switchD_000351e6_caseD_54:
  if ((pcVar9[2] == '\0') || (*(char **)(param_1 + 0xc) = pcVar9 + 3, pcVar9[2] != 'n')) {
    uVar11 = FUN_000351a4(param_1,0);
    puVar6 = (uint *)FUN_0002e7a8(param_1,0x49,uVar11,0);
    return puVar6;
  }
  uVar11 = FUN_000351a4(param_1,0);
  puVar6 = (uint *)FUN_0002e7a8(param_1,0x4a,uVar11,0);
  return puVar6;
switchD_000352be_caseD_43:
  uVar11 = __asan_cplus_demangle_type();
  iVar7 = FUN_0002e99c(param_1 + 0xc);
  if (iVar7 < 0) {
    return (uint *)0x0;
  }
  if (**(char **)(param_1 + 0xc) == '_') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    uVar5 = __asan_cplus_demangle_type(param_1);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 5;
    puVar6 = (uint *)FUN_0002e7a8(param_1,0xb,uVar5,uVar11);
    return puVar6;
  }
  return (uint *)0x0;
}
