// 功能：功能未能确认；可见将 0 写入 lVar16 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_009b2c6c
// address: 0x9b2c6c
// body: available
// range: 0x9b2c6c-0x9b322b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b2c6c(long param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  ulong *puVar9;
  uint uVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  int iVar13;
  ulong *puVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  ulong *puVar21;
  long lVar22;
  long *plVar23;
  uint uVar24;
  long *plVar25;
  ulong local_30;
  long local_28;
  undefined8 *local_20;
  uint local_18;
  undefined4 local_14;
  undefined8 local_10 [2];
  
  local_18 = 0;
  local_20 = local_10;
  uVar2 = (ulong)(*(long *)(param_2 + 0x60) - *(long *)(param_2 + 0x58)) >> 3;
  uVar15 = uVar2 & 0xffffffff;
  local_14 = 2;
  if (2 < uVar15) {
    FUN_00ffe354(&local_20,local_20,uVar15,8);
  }
  local_18 = (uint)uVar2;
  for (puVar11 = local_20; local_20 + uVar15 != puVar11; puVar11 = puVar11 + 1) {
    if (puVar11 != (undefined8 *)0x0) {
      *puVar11 = 0;
    }
  }
  plVar23 = *(long **)(param_1 + 0x60);
  plVar25 = *(long **)(param_1 + 0x68);
  local_30 = 0;
  if (plVar23 != plVar25) {
    do {
      uVar20 = *(undefined8 *)(*plVar23 + 8);
      local_28 = FUN_009ac964(*(undefined8 *)(param_1 + 0xe0),uVar20);
      FUN_00fe3480(&local_30,local_28);
      puVar19 = *(undefined8 **)(param_2 + 0x60);
      puVar11 = *(undefined8 **)(param_2 + 0x58);
      puVar17 = local_20;
      if (1 < (uint)((long)puVar19 - (long)puVar11 >> 3)) {
        for (; puVar11 != puVar19; puVar11 = puVar11 + 1) {
          uVar4 = FUN_00a410cc(*(undefined8 *)(param_1 + 0xe8),uVar20,*puVar11);
          uVar6 = FUN_00fe340c(&local_28,uVar4);
          FUN_00fe3480(puVar17,uVar6);
          puVar17 = puVar17 + 1;
        }
      }
      plVar23 = plVar23 + 2;
    } while (plVar25 != plVar23);
  }
  uVar2 = local_30;
  lVar16 = *(long *)(param_1 + 0xe0);
  uVar10 = *(uint *)(lVar16 + 0x18);
  puVar21 = *(ulong **)(lVar16 + 8);
  uVar24 = (uint)param_2;
  if (uVar10 == 0) {
LAB_009b2f18:
    uVar5 = uVar10 * 2 - 1;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    *(uint *)(lVar16 + 0x18) = uVar5;
    puVar11 = operator_new((ulong)uVar5 << 4);
    *(undefined8 **)(lVar16 + 8) = puVar11;
    if (puVar21 == (ulong *)0x0) {
      uVar10 = *(uint *)(lVar16 + 0x18);
      *(undefined4 *)(lVar16 + 0x10) = 0;
      *(undefined4 *)(lVar16 + 0x14) = 0;
      puVar17 = puVar11 + (ulong)uVar10 * 2;
      if (puVar11 != puVar17) {
        do {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
          puVar11 = puVar11 + 2;
        } while (puVar17 != puVar11);
        goto LAB_009b305c;
      }
      iVar7 = 1;
    }
    else {
      *(undefined4 *)(lVar16 + 0x10) = 0;
      *(undefined4 *)(lVar16 + 0x14) = 0;
      puVar17 = puVar11 + (ulong)*(uint *)(lVar16 + 0x18) * 2;
      while( true ) {
        puVar9 = puVar21;
        uVar20 = uRam0000000000000000;
        if (puVar11 == puVar17) break;
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
        puVar11 = puVar11 + 2;
      }
      for (; puVar9 != puVar21 + (ulong)uVar10 * 2; puVar9 = puVar9 + 2) {
        uRam0000000000000000 = *puVar9;
        if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
           (uRam0000000000000000 != 0xfffffffffffffff0)) {
          lVar18 = *(long *)(lVar16 + 8);
          if (*(int *)(lVar16 + 0x18) == 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0x9b3014);
            (*pcVar3)();
          }
          uVar5 = *(int *)(lVar16 + 0x18) - 1;
          uVar15 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                           (uint)uRam0000000000000000 >> 9) & uVar5);
          puVar12 = (ulong *)(lVar18 + uVar15 * 0x10);
          uVar8 = *(ulong *)(lVar18 + uVar15 * 0x10);
          if ((uRam0000000000000000 != uVar8) && (uVar8 != 0xfffffffffffffff8)) {
            iVar7 = 1;
            puVar14 = (ulong *)0x0;
            do {
              if ((puVar14 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
                puVar14 = puVar12;
              }
              uVar1 = (int)uVar15 + iVar7;
              iVar7 = iVar7 + 1;
              uVar15 = (ulong)(uVar1 & uVar5);
              puVar12 = (ulong *)(lVar18 + uVar15 * 0x10);
              uVar8 = *(ulong *)(lVar18 + uVar15 * 0x10);
              if (uRam0000000000000000 == uVar8) goto LAB_009b2fc4;
            } while (uVar8 != 0xfffffffffffffff8);
            if (puVar14 != (ulong *)0x0) {
              puVar12 = puVar14;
            }
          }
LAB_009b2fc4:
          *puVar12 = uRam0000000000000000;
          uRam0000000000000000 = uVar20;
          puVar12[1] = puVar9[1];
          *(int *)(lVar16 + 0x10) = *(int *)(lVar16 + 0x10) + 1;
          uVar20 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar20;
        uVar20 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar20;
      operator_delete(puVar21);
LAB_009b305c:
      puVar11 = *(undefined8 **)(lVar16 + 8);
      uVar10 = *(uint *)(lVar16 + 0x18);
      iVar7 = *(int *)(lVar16 + 0x10) + 1;
    }
    if (uVar10 == 0) {
LAB_009b30ec:
      *(int *)(lVar16 + 0x10) = iVar7;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x9b30fc);
      (*pcVar3)();
    }
    uVar15 = (ulong)(uVar10 - 1 & (uVar24 >> 4 ^ uVar24 >> 9));
    puVar9 = puVar11 + uVar15 * 2;
    uVar8 = puVar11[uVar15 * 2];
    if ((param_2 != uVar8) && (uVar8 != 0xfffffffffffffff8)) {
      iVar13 = 1;
      puVar21 = (ulong *)0x0;
      do {
        if ((puVar21 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar21 = puVar9;
        }
        uVar24 = (int)uVar15 + iVar13;
        iVar13 = iVar13 + 1;
        uVar15 = (ulong)(uVar24 & uVar10 - 1);
        puVar9 = puVar11 + uVar15 * 2;
        uVar8 = puVar11[uVar15 * 2];
        if (param_2 == uVar8) goto LAB_009b2ef0;
      } while (uVar8 != 0xfffffffffffffff8);
      if (puVar21 != (ulong *)0x0) {
        puVar9 = puVar21;
      }
    }
  }
  else {
    uVar5 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar24 >> 9;
    uVar8 = (ulong)(uVar5 & uVar10 - 1);
    puVar9 = puVar21 + uVar8 * 2;
    uVar15 = puVar21[uVar8 * 2];
    puVar12 = puVar9;
    if (param_2 == uVar15) goto LAB_009b2dcc;
    if (uVar15 != 0xfffffffffffffff8) {
      iVar7 = 1;
      puVar9 = (ulong *)0x0;
      do {
        if ((puVar9 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
          puVar9 = puVar12;
        }
        uVar1 = (int)uVar8 + iVar7;
        iVar7 = iVar7 + 1;
        uVar8 = (ulong)(uVar1 & uVar10 - 1);
        puVar12 = puVar21 + uVar8 * 2;
        uVar15 = puVar21[uVar8 * 2];
        if (param_2 == uVar15) goto LAB_009b2dcc;
      } while (uVar15 != 0xfffffffffffffff8);
      if (puVar9 == (ulong *)0x0) {
        puVar9 = puVar12;
      }
    }
    iVar7 = *(int *)(lVar16 + 0x10) + 1;
    if (uVar10 * 3 <= (uint)(iVar7 * 4)) goto LAB_009b2f18;
    if ((uVar10 - *(int *)(lVar16 + 0x14)) - iVar7 <= uVar10 >> 3) {
      FUN_009b2ad0(lVar16 + 8,uVar10);
      lVar18 = *(long *)(lVar16 + 8);
      if (*(int *)(lVar16 + 0x18) == 0) {
        iVar7 = *(int *)(lVar16 + 0x10) + 1;
        goto LAB_009b30ec;
      }
      uVar10 = *(int *)(lVar16 + 0x18) - 1;
      uVar8 = (ulong)(uVar5 & uVar10);
      puVar21 = (ulong *)(lVar18 + uVar8 * 0x10);
      uVar15 = *(ulong *)(lVar18 + uVar8 * 0x10);
      if ((param_2 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
        iVar7 = 1;
        puVar9 = (ulong *)0x0;
        do {
          if ((puVar9 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
            puVar9 = puVar21;
          }
          uVar24 = (int)uVar8 + iVar7;
          iVar7 = iVar7 + 1;
          uVar8 = (ulong)(uVar24 & uVar10);
          puVar21 = (ulong *)(lVar18 + uVar8 * 0x10);
          uVar15 = *(ulong *)(lVar18 + uVar8 * 0x10);
          if (param_2 == uVar15) goto LAB_009b3048;
        } while (uVar15 != 0xfffffffffffffff8);
        if (puVar9 != (ulong *)0x0) {
          iVar7 = *(int *)(lVar16 + 0x10) + 1;
          goto LAB_009b2ef0;
        }
      }
LAB_009b3048:
      puVar9 = puVar21;
      iVar7 = *(int *)(lVar16 + 0x10) + 1;
    }
  }
LAB_009b2ef0:
  *(int *)(lVar16 + 0x10) = iVar7;
  if (*puVar9 != 0xfffffffffffffff8) {
    *(int *)(lVar16 + 0x14) = *(int *)(lVar16 + 0x14) + -1;
  }
  *puVar9 = param_2;
  puVar9[1] = 0;
  puVar12 = puVar9;
LAB_009b2dcc:
  puVar12[1] = uVar2;
  if (1 < (uint)(*(long *)(param_2 + 0x60) - *(long *)(param_2 + 0x58) >> 3)) {
    local_28 = 0;
    puVar11 = local_20 + local_18;
    if (local_20 != puVar11) {
      puVar17 = local_20;
      do {
        puVar19 = puVar17 + 1;
        lVar16 = FUN_00fe34a4(&local_28,*puVar17);
        puVar17 = puVar19;
        local_28 = lVar16;
      } while (puVar11 != puVar19);
      if (lVar16 != 0) {
        lVar22 = *(long *)(param_2 + 0x60);
        puVar11 = local_20;
        for (lVar18 = *(long *)(param_2 + 0x58); lVar22 != lVar18; lVar18 = lVar18 + 8) {
          uVar4 = FUN_00fe35e4(*puVar11,lVar16);
          FUN_00a255c8(param_2,lVar18,uVar4);
          puVar11 = puVar11 + 1;
        }
      }
    }
  }
  if (local_20 != local_10) {
    free(local_20);
  }
  return;
}

