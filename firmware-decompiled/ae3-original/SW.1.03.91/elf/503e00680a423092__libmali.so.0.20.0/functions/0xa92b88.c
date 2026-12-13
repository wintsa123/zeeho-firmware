// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x180 处的操作。
// rea decompile_all
// name: FUN_00a92b88
// address: 0xa92b88
// body: available
// range: 0xa92b88-0xa937c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a92b88(long param_1,long param_2,ulong param_3,ulong param_4,char param_5)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  uint extraout_w1;
  ulong *puVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong *puVar19;
  ulong uVar20;
  ulong uVar21;
  ulong *puVar22;
  ulong *puVar23;
  ulong local_10;
  ulong local_8;
  
  local_10 = param_3;
  local_8 = param_4;
  if (*(long *)(param_1 + 0x170) != 0) {
    FUN_00a92918(param_1 + 0x148,&local_10);
    if ((extraout_w1 & 0xff) != 0) goto LAB_00a92d90;
    goto LAB_00a92c0c;
  }
  uVar7 = *(uint *)(param_1 + 0xc0);
  puVar22 = *(ulong **)(param_1 + 0xb8);
  lVar17 = (ulong)uVar7 * 0x10;
  puVar23 = puVar22 + (ulong)uVar7 * 2;
  if (puVar22 != puVar23) {
    puVar19 = puVar22;
    do {
      if ((param_3 == *puVar19) && (param_4 == puVar19[1])) goto LAB_00a92c0c;
      puVar19 = puVar19 + 2;
    } while (puVar23 != puVar19);
  }
  if (uVar7 < 8) {
    if (*(uint *)(param_1 + 0xc4) <= uVar7) {
      uVar9 = (ulong)*(uint *)(param_1 + 0xc4) + 2;
      uVar9 = uVar9 | uVar9 >> 1;
      lVar10 = (uVar9 | uVar9 >> 2) + 1;
      puVar11 = malloc(lVar10 * 0x10);
      puVar19 = puVar11;
      puVar13 = puVar22;
      if (puVar11 == (ulong *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar7 = *(uint *)(param_1 + 0xc0);
        puVar22 = *(ulong **)(param_1 + 0xb8);
        lVar17 = (ulong)uVar7 * 0x10;
        puVar23 = puVar22 + (ulong)uVar7 * 2;
        puVar13 = puVar22;
      }
      for (; puVar22 != puVar23; puVar22 = puVar22 + 2) {
        if (puVar19 != (ulong *)0x0) {
          uVar9 = puVar22[1];
          *puVar19 = *puVar22;
          puVar19[1] = uVar9;
        }
        puVar19 = puVar19 + 2;
      }
      if (puVar13 != (ulong *)(param_1 + 200)) {
        free(puVar13);
        uVar7 = *(uint *)(param_1 + 0xc0);
        lVar17 = (ulong)uVar7 << 4;
      }
      *(ulong **)(param_1 + 0xb8) = puVar11;
      puVar23 = (ulong *)((long)puVar11 + lVar17);
      *(int *)(param_1 + 0xc4) = (int)lVar10;
    }
    if (puVar23 != (ulong *)0x0) {
      *puVar23 = local_10;
      puVar23[1] = local_8;
      uVar7 = *(uint *)(param_1 + 0xc0);
    }
    *(uint *)(param_1 + 0xc0) = uVar7 + 1;
  }
  else {
    while( true ) {
      FUN_00a92918(param_1 + 0x148,puVar22 + (ulong)uVar7 * 2 + -2);
      uVar7 = *(int *)(param_1 + 0xc0) - 1;
      *(uint *)(param_1 + 0xc0) = uVar7;
      if (uVar7 == 0) break;
      puVar22 = *(ulong **)(param_1 + 0xb8);
    }
    FUN_00a92918(param_1 + 0x148,&local_10);
  }
LAB_00a92d90:
  if (**(short **)(param_2 + 0x18) == 0xf) {
LAB_00a92dec:
    cVar6 = FUN_00a28a74(param_3,param_4);
    if (cVar6 != '\0') {
      uVar7 = FUN_00a410cc(*(undefined8 *)(param_1 + 0xa8),param_3,param_4);
      FUN_00fe35c0(&local_10,DAT_013ebe58,100);
      if (uVar7 <= (uint)local_10) goto LAB_00a92c0c;
    }
    iVar15 = *(int *)(param_2 + 0x30);
    if (iVar15 == 0) {
      return 0;
    }
    lVar17 = 0;
    while ((((lVar10 = *(long *)(param_2 + 0x28) + lVar17,
             *(char *)(*(long *)(param_2 + 0x28) + lVar17) != '\0' ||
             ((*(byte *)(lVar10 + 3) & 1) != 0)) || (iVar2 = *(int *)(lVar10 + 4), -1 < iVar2)) ||
           ((cVar6 = FUN_00a81010(*(undefined8 *)(param_1 + 0x80),iVar2), cVar6 == '\0' ||
            (lVar10 = FUN_00a80f10(*(undefined8 *)(param_1 + 0x80),iVar2),
            *(long *)(lVar10 + 0x20) != *(long *)(param_2 + 0x20)))))) {
      lVar17 = lVar17 + 0x20;
      if (lVar17 == ((ulong)(iVar15 - 1) + 1) * 0x20) {
        return 0;
      }
    }
  }
  else {
    pcVar5 = *(code **)(**(long **)(param_1 + 0x70) + 0x98);
    if (pcVar5 != (code *)&LAB_00661f24) {
      cVar6 = (*pcVar5)(*(long **)(param_1 + 0x70),param_2);
      if (cVar6 == '\0') goto LAB_00a92c0c;
      goto LAB_00a92dec;
    }
    if (((*(ushort *)(param_2 + 0x36) & 0xc) == 0) || ((*(ushort *)(param_2 + 0x36) & 4) != 0)) {
      if ((*(ulong *)(*(short **)(param_2 + 0x18) + 4) >> 0x1b & 1) != 0) goto LAB_00a92dec;
    }
    else {
      cVar6 = FUN_00a59d64(param_2,0x8000000,2);
      if (cVar6 != '\0') goto LAB_00a92dec;
    }
  }
LAB_00a92c0c:
  if (DAT_013ebfd8 <= (param_3 == param_4)) {
    return 0;
  }
  iVar15 = *(int *)(*(long *)(param_1 + 0x98) + 0x80);
  lVar17 = *(long *)(*(long *)(param_1 + 0x98) + 0x70);
  uVar7 = (uint)param_3;
  uVar8 = (uint)param_4;
  if (iVar15 != 0) {
    uVar3 = iVar15 - 1;
    uVar9 = (ulong)(((uint)(param_3 >> 4) & 0xfffffff ^ uVar7 >> 9) & uVar3);
    lVar10 = uVar9 * 0x10;
    if (param_3 == *(ulong *)(lVar17 + lVar10)) {
LAB_00a92c58:
      lVar16 = *(long *)(lVar17 + lVar10 + 8);
    }
    else {
      lVar16 = 0;
      if (*(ulong *)(lVar17 + lVar10) != 0xfffffffffffffff8) {
        iVar15 = 1;
        do {
          uVar4 = (int)uVar9 + iVar15;
          iVar15 = iVar15 + 1;
          uVar9 = (ulong)(uVar4 & uVar3);
          lVar10 = uVar9 * 0x10;
          if (param_3 == *(ulong *)(lVar17 + lVar10)) goto LAB_00a92c58;
        } while (*(ulong *)(lVar17 + lVar10) != 0xfffffffffffffff8);
        lVar16 = 0;
      }
    }
    uVar9 = (ulong)(((uint)(param_4 >> 4) & 0xfffffff ^ uVar8 >> 9) & uVar3);
    lVar10 = lVar17 + uVar9 * 0x10;
    uVar14 = *(ulong *)(lVar17 + uVar9 * 0x10);
    lVar18 = lVar10;
    if (param_4 == uVar14) {
LAB_00a92c80:
      lVar18 = *(long *)(lVar18 + 8);
LAB_00a92c84:
      if (lVar16 == lVar18) {
        if (param_4 == uVar14) {
LAB_00a92fac:
          if ((*(long *)(lVar10 + 8) != 0) &&
             (param_4 == **(ulong **)(*(long *)(lVar10 + 8) + 0x20))) {
            return 0;
          }
        }
        else if (uVar14 != 0xfffffffffffffff8) goto LAB_00a92f88;
      }
    }
    else {
      lVar18 = 0;
      if (uVar14 == 0xfffffffffffffff8) goto LAB_00a92c84;
      iVar15 = 1;
      uVar20 = uVar9;
      do {
        uVar4 = (int)uVar20 + iVar15;
        iVar15 = iVar15 + 1;
        uVar20 = (ulong)(uVar4 & uVar3);
        lVar18 = lVar17 + uVar20 * 0x10;
        uVar21 = *(ulong *)(lVar17 + uVar20 * 0x10);
        if (param_4 == uVar21) goto LAB_00a92c80;
      } while (uVar21 != 0xfffffffffffffff8);
      if (lVar16 != 0) goto LAB_00a92c8c;
LAB_00a92f88:
      iVar15 = 1;
      do {
        uVar4 = (int)uVar9 + iVar15;
        iVar15 = iVar15 + 1;
        uVar9 = (ulong)(uVar3 & uVar4);
        lVar10 = lVar17 + uVar9 * 0x10;
        uVar14 = *(ulong *)(lVar17 + uVar9 * 0x10);
        if (param_4 == uVar14) goto LAB_00a92fac;
      } while (uVar14 != 0xfffffffffffffff8);
    }
  }
LAB_00a92c8c:
  if (param_5 == '\0') {
    puVar23 = *(ulong **)(param_4 + 0x48);
    for (puVar22 = *(ulong **)(param_4 + 0x40); puVar22 != puVar23; puVar22 = puVar22 + 1) {
      uVar9 = *puVar22;
      if (param_3 != uVar9) {
        lVar17 = *(long *)(param_1 + 0x88);
        FUN_00a4d360(lVar17);
        cVar6 = FUN_00a4c9a8(*(undefined8 *)(lVar17 + 0x4a0),param_4,uVar9);
        if (cVar6 == '\0') {
          return 0;
        }
      }
    }
  }
  uVar3 = *(uint *)(param_1 + 0x188);
  puVar22 = *(ulong **)(param_1 + 0x178);
  if (uVar3 != 0) {
    uVar4 = uVar3 - 1;
    iVar15 = 1;
    lVar17 = CONCAT44(uVar7 >> 4 ^ uVar7 >> 9,uVar8 >> 4 ^ uVar8 >> 9);
    puVar23 = (ulong *)0x0;
    uVar9 = (lVar17 - (lVar17 << 0x20)) - 1;
    uVar9 = (uVar9 ^ uVar9 >> 0x16) * -0x1fff - 1;
    uVar9 = (uVar9 ^ uVar9 >> 8) * 9;
    uVar9 = (uVar9 ^ uVar9 >> 0xf) * -0x7ffffff - 1;
    uVar7 = (uint)uVar9 ^ (uint)(uVar9 >> 0x1f);
    do {
      uVar7 = uVar4 & uVar7;
      puVar19 = puVar22 + (ulong)uVar7 * 2;
      uVar9 = puVar22[(ulong)uVar7 * 2];
      if ((param_3 == uVar9) && (param_4 == puVar19[1])) {
        return 1;
      }
      if (uVar9 == 0xfffffffffffffff8) {
        if (puVar19[1] == 0xfffffffffffffff8) goto code_r0x00a9340c;
      }
      else if (((uVar9 == 0xfffffffffffffff0) && (puVar19[1] == 0xfffffffffffffff0)) &&
              (puVar23 == (ulong *)0x0)) {
        puVar23 = puVar19;
      }
      uVar7 = iVar15 + uVar7;
      iVar15 = iVar15 + 1;
    } while( true );
  }
  goto LAB_00a93114;
code_r0x00a93780:
  if (puVar19 == (ulong *)0x0) {
    puVar19 = puVar13;
  }
  puVar13 = puVar19;
LAB_00a9367c:
  *puVar13 = uVar9;
  puVar13[1] = puVar23[1];
  *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + 1;
LAB_00a93580:
  puVar23 = puVar23 + 2;
  if (puVar22 + (ulong)uVar3 * 2 == puVar23) goto LAB_00a9358c;
  goto LAB_00a934c4;
code_r0x00a93738:
  if (puVar23 != (ulong *)0x0) goto LAB_00a9337c;
  goto LAB_00a9373c;
code_r0x00a936cc:
  if (puVar19 == (ulong *)0x0) {
    puVar19 = puVar13;
  }
  puVar13 = puVar19;
LAB_00a936a4:
  *puVar13 = uVar9;
  puVar13[1] = puVar23[1];
  *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + 1;
LAB_00a93264:
  puVar23 = puVar23 + 2;
  if (puVar22 + (ulong)uVar3 * 2 == puVar23) goto LAB_00a93270;
  goto LAB_00a9319c;
code_r0x00a9340c:
  iVar15 = *(int *)(param_1 + 0x180) + 1;
  if (puVar23 == (ulong *)0x0) {
    puVar23 = puVar19;
  }
  if ((uint)(iVar15 * 4) < uVar3 * 3) {
    local_10 = param_3;
    local_8 = param_4;
    if (uVar3 >> 3 < (uVar3 - *(int *)(param_1 + 0x184)) - iVar15) goto LAB_00a93384;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar7 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    *(uint *)(param_1 + 0x188) = uVar7;
    puVar12 = operator_new((ulong)uVar7 << 4);
    *(undefined4 *)(param_1 + 0x180) = 0;
    *(undefined8 **)(param_1 + 0x178) = puVar12;
    *(undefined4 *)(param_1 + 0x184) = 0;
    uVar7 = *(uint *)(param_1 + 0x188);
    if (puVar22 == (ulong *)0x0) {
      puVar1 = puVar12 + (ulong)uVar7 * 2;
      if (puVar12 != puVar1) {
        do {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
            puVar12[1] = 0xfffffffffffffff8;
          }
          puVar12 = puVar12 + 2;
        } while (puVar1 != puVar12);
        goto LAB_00a93594;
      }
    }
    else {
      puVar1 = puVar12 + (ulong)uVar7 * 2;
      for (; puVar12 != puVar1; puVar12 = puVar12 + 2) {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
          puVar12[1] = 0xfffffffffffffff8;
        }
      }
      puVar23 = puVar22;
      if (puVar22 != puVar22 + (ulong)uVar3 * 2) {
LAB_00a934c4:
        uVar9 = *puVar23;
        if (uVar9 == 0xfffffffffffffff8) {
          if (puVar23[1] == 0xfffffffffffffff8) goto LAB_00a93580;
LAB_00a934d8:
          if (*(int *)(param_1 + 0x188) != 0) {
            uVar20 = puVar23[1];
            iVar15 = 1;
            puVar19 = (ulong *)0x0;
            lVar17 = CONCAT44((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9,
                              (uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9);
            uVar14 = (lVar17 - (lVar17 << 0x20)) - 1;
            uVar14 = (uVar14 ^ uVar14 >> 0x16) * -0x1fff - 1;
            uVar14 = (uVar14 ^ uVar14 >> 8) * 9;
            uVar14 = (uVar14 ^ uVar14 >> 0xf) * -0x7ffffff - 1;
            uVar7 = (uint)uVar14 ^ (uint)(uVar14 >> 0x1f);
            do {
              uVar7 = *(int *)(param_1 + 0x188) - 1U & uVar7;
              lVar17 = (ulong)uVar7 * 0x10;
              puVar13 = (ulong *)(*(long *)(param_1 + 0x178) + lVar17);
              uVar14 = *(ulong *)(*(long *)(param_1 + 0x178) + lVar17);
              if ((uVar9 == uVar14) && (puVar13[1] == uVar20)) goto LAB_00a9367c;
              if (uVar14 == 0xfffffffffffffff8) {
                if (puVar13[1] == 0xfffffffffffffff8) goto code_r0x00a93780;
              }
              else if (((uVar14 == 0xfffffffffffffff0) && (puVar13[1] == 0xfffffffffffffff0)) &&
                      (puVar19 == (ulong *)0x0)) {
                puVar19 = puVar13;
              }
              uVar7 = iVar15 + uVar7;
              iVar15 = iVar15 + 1;
            } while( true );
          }
          goto LAB_00a9324c;
        }
        if ((uVar9 != 0xfffffffffffffff0) || (puVar23[1] != 0xfffffffffffffff0)) goto LAB_00a934d8;
        goto LAB_00a93580;
      }
LAB_00a9358c:
      operator_delete(puVar22);
LAB_00a93594:
      uVar7 = *(uint *)(param_1 + 0x188);
    }
    if (uVar7 != 0) {
      iVar15 = 1;
      puVar23 = (ulong *)0x0;
      lVar17 = CONCAT44((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9,
                        (uint)(local_8 >> 4) & 0xfffffff ^ (uint)local_8 >> 9);
      uVar9 = (lVar17 - (lVar17 << 0x20)) - 1;
      uVar9 = (uVar9 ^ uVar9 >> 0x16) * -0x1fff - 1;
      uVar9 = (uVar9 ^ uVar9 >> 8) * 9;
      uVar9 = (uVar9 ^ uVar9 >> 0xf) * -0x7ffffff - 1;
      uVar8 = (uint)uVar9 ^ (uint)(uVar9 >> 0x1f);
      do {
        uVar8 = uVar7 - 1 & uVar8;
        lVar17 = (ulong)uVar8 * 0x10;
        puVar22 = (ulong *)(*(long *)(param_1 + 0x178) + lVar17);
        uVar9 = *(ulong *)(*(long *)(param_1 + 0x178) + lVar17);
        if ((uVar9 == local_10) && (puVar22[1] == local_8)) goto LAB_00a9373c;
        if (uVar9 == 0xfffffffffffffff8) {
          if (puVar22[1] == 0xfffffffffffffff8) goto code_r0x00a93738;
        }
        else if (((uVar9 == 0xfffffffffffffff0) && (puVar22[1] == 0xfffffffffffffff0)) &&
                (puVar23 == (ulong *)0x0)) {
          puVar23 = puVar22;
        }
        uVar8 = iVar15 + uVar8;
        iVar15 = iVar15 + 1;
      } while( true );
    }
    goto LAB_00a93318;
  }
LAB_00a93114:
  uVar7 = uVar3 * 2 - 1;
  uVar7 = uVar7 | uVar7 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
  if (uVar7 < 0x40) {
    uVar7 = 0x40;
  }
  *(uint *)(param_1 + 0x188) = uVar7;
  local_10 = param_3;
  local_8 = param_4;
  puVar12 = operator_new((ulong)uVar7 << 4);
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined8 **)(param_1 + 0x178) = puVar12;
  *(undefined4 *)(param_1 + 0x184) = 0;
  uVar7 = *(uint *)(param_1 + 0x188);
  if (puVar22 == (ulong *)0x0) {
    puVar1 = puVar12 + (ulong)uVar7 * 2;
    if (puVar12 != puVar1) {
      do {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
          puVar12[1] = 0xfffffffffffffff8;
        }
        puVar12 = puVar12 + 2;
      } while (puVar1 != puVar12);
      goto LAB_00a93278;
    }
  }
  else {
    puVar1 = puVar12 + (ulong)uVar7 * 2;
    for (; puVar12 != puVar1; puVar12 = puVar12 + 2) {
      if (puVar12 != (undefined8 *)0x0) {
        *puVar12 = 0xfffffffffffffff8;
        puVar12[1] = 0xfffffffffffffff8;
      }
    }
    puVar23 = puVar22;
    if (puVar22 != puVar22 + (ulong)uVar3 * 2) {
LAB_00a9319c:
      uVar9 = *puVar23;
      if (uVar9 == 0xfffffffffffffff8) {
        if (puVar23[1] != 0xfffffffffffffff8) goto LAB_00a931b0;
      }
      else if ((uVar9 != 0xfffffffffffffff0) || (puVar23[1] != 0xfffffffffffffff0)) {
LAB_00a931b0:
        if (*(int *)(param_1 + 0x188) != 0) {
          uVar20 = puVar23[1];
          iVar15 = 1;
          puVar19 = (ulong *)0x0;
          lVar17 = CONCAT44((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9,
                            (uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9);
          uVar14 = (lVar17 - (lVar17 << 0x20)) - 1;
          uVar14 = (uVar14 ^ uVar14 >> 0x16) * -0x1fff - 1;
          uVar14 = (uVar14 ^ uVar14 >> 8) * 9;
          uVar14 = (uVar14 ^ uVar14 >> 0xf) * -0x7ffffff - 1;
          uVar7 = (uint)uVar14 ^ (uint)(uVar14 >> 0x1f);
          do {
            uVar7 = *(int *)(param_1 + 0x188) - 1U & uVar7;
            lVar17 = (ulong)uVar7 * 0x10;
            puVar13 = (ulong *)(*(long *)(param_1 + 0x178) + lVar17);
            uVar14 = *(ulong *)(*(long *)(param_1 + 0x178) + lVar17);
            if ((uVar9 == uVar14) && (puVar13[1] == uVar20)) goto LAB_00a936a4;
            if (uVar14 == 0xfffffffffffffff8) {
              if (puVar13[1] == 0xfffffffffffffff8) goto code_r0x00a936cc;
            }
            else if (((uVar14 == 0xfffffffffffffff0) && (puVar13[1] == 0xfffffffffffffff0)) &&
                    (puVar19 == (ulong *)0x0)) {
              puVar19 = puVar13;
            }
            uVar7 = iVar15 + uVar7;
            iVar15 = iVar15 + 1;
          } while( true );
        }
LAB_00a9324c:
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xa93258);
        uRam0000000000000000 = uVar9;
        (*pcVar5)();
      }
      goto LAB_00a93264;
    }
LAB_00a93270:
    operator_delete(puVar22);
LAB_00a93278:
    uVar7 = *(uint *)(param_1 + 0x188);
  }
  if (uVar7 != 0) {
    iVar15 = 1;
    puVar22 = (ulong *)0x0;
    lVar17 = CONCAT44((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9,
                      (uint)(local_8 >> 4) & 0xfffffff ^ (uint)local_8 >> 9);
    uVar9 = (lVar17 - (lVar17 << 0x20)) - 1;
    uVar9 = (uVar9 ^ uVar9 >> 0x16) * -0x1fff - 1;
    uVar9 = (uVar9 ^ uVar9 >> 8) * 9;
    uVar9 = (uVar9 ^ uVar9 >> 0xf) * -0x7ffffff - 1;
    uVar8 = (uint)uVar9 ^ (uint)(uVar9 >> 0x1f);
    do {
      uVar8 = uVar7 - 1 & uVar8;
      lVar17 = (ulong)uVar8 * 0x10;
      puVar23 = (ulong *)(*(long *)(param_1 + 0x178) + lVar17);
      uVar9 = *(ulong *)(*(long *)(param_1 + 0x178) + lVar17);
      if ((uVar9 == local_10) && (puVar23[1] == local_8)) goto LAB_00a9337c;
      if (uVar9 == 0xfffffffffffffff8) {
        if (puVar23[1] == 0xfffffffffffffff8) goto code_r0x00a937c0;
      }
      else if (((uVar9 == 0xfffffffffffffff0) && (puVar23[1] == 0xfffffffffffffff0)) &&
              (puVar22 == (ulong *)0x0)) {
        puVar22 = puVar23;
      }
      uVar8 = iVar15 + uVar8;
      iVar15 = iVar15 + 1;
    } while( true );
  }
LAB_00a93318:
  *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + 1;
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1000,0xa93330);
  (*pcVar5)();
code_r0x00a937c0:
  if (puVar22 == (ulong *)0x0) {
LAB_00a9337c:
    iVar15 = *(int *)(param_1 + 0x180) + 1;
    goto LAB_00a93384;
  }
LAB_00a9373c:
  puVar23 = puVar22;
  iVar15 = *(int *)(param_1 + 0x180) + 1;
LAB_00a93384:
  *(int *)(param_1 + 0x180) = iVar15;
  if ((*puVar23 != 0xfffffffffffffff8) || (puVar23[1] != 0xfffffffffffffff8)) {
    *(int *)(param_1 + 0x184) = *(int *)(param_1 + 0x184) + -1;
  }
  *puVar23 = local_10;
  puVar23[1] = local_8;
  puVar22 = *(ulong **)(param_1 + 0x198);
  if (puVar22 == *(ulong **)(param_1 + 0x1a0)) {
    FUN_00a92a88(param_1 + 400,&local_10);
  }
  else {
    lVar17 = 0;
    if (puVar22 != (ulong *)0x0) {
      *puVar22 = local_10;
      puVar22[1] = local_8;
      lVar17 = *(long *)(param_1 + 0x198);
    }
    *(long *)(param_1 + 0x198) = lVar17 + 0x10;
  }
  return 1;
}

