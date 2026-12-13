// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_00e574dc
// address: 0xe574dc
// body: available
// range: 0xe574dc-0xe57b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00e574dc(long param_1,ulong param_2,long param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  ulong *puVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong *puVar18;
  long lVar19;
  
  cVar7 = FUN_00e56ea0();
  if (cVar7 == '\0') {
    return '\0';
  }
  FUN_00e573bc(param_1,param_2);
  if (param_3 != 0) {
    puVar13 = *(ulong **)(param_3 + 0x38);
    if (puVar13 == *(ulong **)(param_3 + 0x40)) {
      puVar17 = puVar13 + *(uint *)(param_3 + 0x4c);
      puVar12 = puVar13;
      if (puVar13 == puVar17) {
        puVar17 = puVar13;
      }
      else {
        uVar14 = *puVar13;
        while (param_2 != uVar14) {
          puVar12 = puVar12 + 1;
          if (puVar17 == puVar12) {
            puVar12 = puVar17;
            goto LAB_00e57604;
          }
          uVar14 = *puVar12;
        }
      }
LAB_00e57604:
      if (puVar12 != puVar17) {
        uVar14 = *puVar12;
        puVar18 = puVar13;
        while( true ) {
          puVar10 = puVar12;
          if (1 < uVar14 + 2) break;
LAB_00e576cc:
          puVar12 = puVar10 + 1;
          if (puVar12 == puVar17) break;
          uVar14 = *puVar12;
        }
        puVar10 = puVar12;
        if (puVar13 != puVar18) goto LAB_00e5765c;
        puVar17 = puVar13 + *(uint *)(param_3 + 0x4c);
      }
    }
    else {
      puVar10 = (ulong *)FUN_00ffdd34(param_3 + 0x38,param_2);
      if (param_2 == *puVar10) {
        puVar13 = *(ulong **)(param_3 + 0x38);
        puVar18 = *(ulong **)(param_3 + 0x40);
        if (puVar13 == puVar18) {
          puVar12 = puVar10;
          puVar17 = puVar13 + *(uint *)(param_3 + 0x4c);
          goto LAB_00e57604;
        }
        puVar12 = puVar18 + *(uint *)(param_3 + 0x48);
        puVar17 = puVar12;
        if (puVar10 == puVar12) goto LAB_00e5756c;
        if (param_2 + 2 < 2) goto LAB_00e576cc;
LAB_00e5765c:
        puVar12 = puVar10;
        puVar17 = puVar18 + *(uint *)(param_3 + 0x48);
      }
      else {
        puVar13 = *(ulong **)(param_3 + 0x38);
        if (puVar13 == *(ulong **)(param_3 + 0x40)) {
          puVar12 = puVar13 + *(uint *)(param_3 + 0x4c);
          puVar17 = puVar13 + *(uint *)(param_3 + 0x4c);
          goto LAB_00e57604;
        }
        puVar12 = *(ulong **)(param_3 + 0x40) + *(uint *)(param_3 + 0x48);
        puVar17 = puVar12;
      }
    }
LAB_00e5756c:
    if (puVar17 == puVar12) {
      return cVar7;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x70);
  puVar13 = *(ulong **)(param_1 + 0x60);
  uVar9 = (uint)param_2;
  if (uVar3 == 0) {
LAB_00e57710:
    uVar8 = uVar3 * 2 - 1;
    uVar8 = uVar8 | uVar8 >> 1;
    uVar8 = uVar8 | uVar8 >> 2;
    uVar8 = uVar8 | uVar8 >> 4;
    uVar8 = uVar8 | uVar8 >> 8;
    uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
    if (uVar8 < 0x40) {
      uVar8 = 0x40;
    }
    *(uint *)(param_1 + 0x70) = uVar8;
    puVar11 = operator_new((ulong)uVar8 << 3);
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined8 **)(param_1 + 0x60) = puVar11;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    uVar8 = *(uint *)(param_1 + 0x70);
    if (puVar13 == (ulong *)0x0) {
      puVar2 = puVar11 + uVar8;
      if (puVar11 != puVar2) {
        do {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
          puVar11 = puVar11 + 1;
        } while (puVar2 != puVar11);
        goto LAB_00e578f4;
      }
    }
    else {
      puVar2 = puVar11 + uVar8;
      while( true ) {
        puVar12 = puVar13;
        uVar5 = uRam0000000000000000;
        if (puVar11 == puVar2) break;
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
        puVar11 = puVar11 + 1;
      }
      for (; puVar12 != puVar13 + uVar3; puVar12 = puVar12 + 1) {
        uRam0000000000000000 = *puVar12;
        if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
           (uRam0000000000000000 != 0xfffffffffffffff0)) {
          lVar19 = *(long *)(param_1 + 0x60);
          if (*(int *)(param_1 + 0x70) == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xe57800);
            (*pcVar6)();
          }
          uVar8 = *(int *)(param_1 + 0x70) - 1;
          uVar14 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                           (uint)uRam0000000000000000 >> 9) & uVar8);
          puVar17 = (ulong *)(lVar19 + uVar14 * 8);
          uVar16 = *(ulong *)(lVar19 + uVar14 * 8);
          if ((uRam0000000000000000 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
            iVar15 = 1;
            puVar10 = (ulong *)0x0;
            do {
              if ((puVar10 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar10 = puVar17;
              }
              uVar4 = (int)uVar14 + iVar15;
              iVar15 = iVar15 + 1;
              uVar14 = (ulong)(uVar4 & uVar8);
              puVar17 = (ulong *)(lVar19 + uVar14 * 8);
              uVar16 = *(ulong *)(lVar19 + uVar14 * 8);
              if (uRam0000000000000000 == uVar16) goto LAB_00e577b8;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar10 != (ulong *)0x0) {
              puVar17 = puVar10;
            }
          }
LAB_00e577b8:
          *puVar17 = uRam0000000000000000;
          uRam0000000000000000 = uVar5;
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
          uVar5 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar5;
        uVar5 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar5;
      operator_delete(puVar13);
LAB_00e578f4:
      uVar8 = *(uint *)(param_1 + 0x70);
    }
    lVar19 = *(long *)(param_1 + 0x60);
    if (uVar8 == 0) {
LAB_00e57930:
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xe57948);
      (*pcVar6)();
    }
    uVar14 = (ulong)((uVar9 >> 4 ^ uVar9 >> 9) & uVar8 - 1);
    puVar12 = (ulong *)(lVar19 + uVar14 * 8);
    uVar16 = *(ulong *)(lVar19 + uVar14 * 8);
    if ((param_2 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
      iVar15 = 1;
      puVar13 = (ulong *)0x0;
      do {
        if ((puVar13 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
          puVar13 = puVar12;
        }
        uVar3 = (int)uVar14 + iVar15;
        iVar15 = iVar15 + 1;
        uVar14 = (ulong)(uVar3 & uVar8 - 1);
        puVar12 = (ulong *)(lVar19 + uVar14 * 8);
        uVar16 = *(ulong *)(lVar19 + uVar14 * 8);
        if (param_2 == uVar16) goto LAB_00e57924;
      } while (uVar16 != 0xfffffffffffffff8);
LAB_00e579bc:
      if (puVar13 != (ulong *)0x0) {
        iVar15 = *(int *)(param_1 + 0x68) + 1;
        puVar12 = puVar13;
        goto LAB_00e576a0;
      }
    }
  }
  else {
    uVar4 = uVar3 - 1;
    uVar8 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar9 >> 9;
    uVar14 = (ulong)(uVar8 & uVar4);
    puVar12 = puVar13 + uVar14;
    uVar16 = puVar13[uVar14];
    if (param_2 == uVar16) {
      return '\0';
    }
    if (uVar16 != 0xfffffffffffffff8) {
      iVar15 = 1;
      puVar17 = (ulong *)0x0;
      do {
        if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
          puVar17 = puVar12;
        }
        uVar1 = (int)uVar14 + iVar15;
        iVar15 = iVar15 + 1;
        uVar14 = (ulong)(uVar1 & uVar4);
        puVar12 = puVar13 + uVar14;
        uVar16 = puVar13[uVar14];
        if (param_2 == uVar16) {
          return '\0';
        }
      } while (uVar16 != 0xfffffffffffffff8);
      if (puVar17 != (ulong *)0x0) {
        puVar12 = puVar17;
      }
    }
    iVar15 = *(int *)(param_1 + 0x68) + 1;
    if (uVar3 * 3 <= (uint)(iVar15 * 4)) goto LAB_00e57710;
    if (uVar3 >> 3 < (uVar3 - *(int *)(param_1 + 0x6c)) - iVar15) goto LAB_00e576a0;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar9 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar9 < 0x40) {
      uVar9 = 0x40;
    }
    *(uint *)(param_1 + 0x70) = uVar9;
    puVar11 = operator_new((ulong)uVar9 << 3);
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined8 **)(param_1 + 0x60) = puVar11;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    uVar9 = *(uint *)(param_1 + 0x70);
    if (puVar13 == (ulong *)0x0) {
      puVar2 = puVar11 + uVar9;
      if (puVar11 != puVar2) {
        do {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
          puVar11 = puVar11 + 1;
        } while (puVar2 != puVar11);
        goto LAB_00e57950;
      }
    }
    else {
      puVar2 = puVar11 + uVar9;
      while( true ) {
        puVar12 = puVar13;
        uVar5 = uRam0000000000000000;
        if (puVar11 == puVar2) break;
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
        puVar11 = puVar11 + 1;
      }
      for (; puVar12 != puVar13 + uVar3; puVar12 = puVar12 + 1) {
        uRam0000000000000000 = *puVar12;
        if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
           (uRam0000000000000000 != 0xfffffffffffffff0)) {
          lVar19 = *(long *)(param_1 + 0x60);
          if (*(int *)(param_1 + 0x70) == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xe578ec);
            (*pcVar6)();
          }
          uVar9 = *(int *)(param_1 + 0x70) - 1;
          uVar14 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                           (uint)uRam0000000000000000 >> 9) & uVar9);
          puVar17 = (ulong *)(lVar19 + uVar14 * 8);
          uVar16 = *(ulong *)(lVar19 + uVar14 * 8);
          if ((uRam0000000000000000 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
            iVar15 = 1;
            puVar10 = (ulong *)0x0;
            do {
              if ((puVar10 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar10 = puVar17;
              }
              uVar4 = (int)uVar14 + iVar15;
              iVar15 = iVar15 + 1;
              uVar14 = (ulong)(uVar4 & uVar9);
              puVar17 = (ulong *)(lVar19 + uVar14 * 8);
              uVar16 = *(ulong *)(lVar19 + uVar14 * 8);
              if (uRam0000000000000000 == uVar16) goto LAB_00e578a4;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar10 != (ulong *)0x0) {
              puVar17 = puVar10;
            }
          }
LAB_00e578a4:
          *puVar17 = uRam0000000000000000;
          uRam0000000000000000 = uVar5;
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
          uVar5 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar5;
        uVar5 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar5;
      operator_delete(puVar13);
LAB_00e57950:
      uVar9 = *(uint *)(param_1 + 0x70);
    }
    lVar19 = *(long *)(param_1 + 0x60);
    if (uVar9 == 0) goto LAB_00e57930;
    uVar16 = (ulong)(uVar8 & uVar9 - 1);
    puVar12 = (ulong *)(lVar19 + uVar16 * 8);
    uVar14 = *(ulong *)(lVar19 + uVar16 * 8);
    if ((param_2 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
      iVar15 = 1;
      puVar13 = (ulong *)0x0;
      do {
        if ((puVar13 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar13 = puVar12;
        }
        uVar3 = (int)uVar16 + iVar15;
        iVar15 = iVar15 + 1;
        uVar16 = (ulong)(uVar3 & uVar9 - 1);
        puVar12 = (ulong *)(lVar19 + uVar16 * 8);
        uVar14 = *(ulong *)(lVar19 + uVar16 * 8);
        if (param_2 == uVar14) goto LAB_00e57924;
      } while (uVar14 != 0xfffffffffffffff8);
      goto LAB_00e579bc;
    }
  }
LAB_00e57924:
  iVar15 = *(int *)(param_1 + 0x68) + 1;
LAB_00e576a0:
  *(int *)(param_1 + 0x68) = iVar15;
  if (*puVar12 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
  }
  *puVar12 = param_2;
  return '\0';
}

