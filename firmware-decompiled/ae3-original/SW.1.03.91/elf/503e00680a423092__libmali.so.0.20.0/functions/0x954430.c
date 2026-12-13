// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00954430
// address: 0x954430
// body: available
// range: 0x954430-0x954847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00954430(long *param_1,ulong *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  int iVar17;
  ulong *puVar18;
  void *pvVar19;
  
  uVar10 = *(uint *)(param_1 + 2);
  puVar18 = (ulong *)*param_1;
  if (uVar10 != 0) {
    uVar9 = *param_2;
    uVar5 = uVar10 - 1;
    uVar7 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar5);
    puVar14 = puVar18 + uVar7 * 2;
    uVar12 = puVar18[uVar7 * 2];
    if (uVar9 == uVar12) {
      return;
    }
    if (uVar12 != 0xfffffffffffffff8) {
      iVar8 = 1;
      puVar15 = (ulong *)0x0;
      puVar16 = puVar14;
      do {
        if ((puVar15 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
          puVar15 = puVar16;
        }
        uVar1 = (int)uVar7 + iVar8;
        iVar8 = iVar8 + 1;
        uVar7 = (ulong)(uVar1 & uVar5);
        puVar16 = puVar18 + uVar7 * 2;
        uVar12 = puVar18[uVar7 * 2];
        if (uVar9 == uVar12) {
          return;
        }
      } while (uVar12 != 0xfffffffffffffff8);
      puVar14 = puVar15;
      if (puVar15 == (ulong *)0x0) {
        puVar14 = puVar16;
      }
    }
    iVar8 = (int)param_1[1] + 1;
    if ((uint)(iVar8 * 4) < uVar10 * 3) {
      if (uVar10 >> 3 < (uVar10 - *(int *)((long)param_1 + 0xc)) - iVar8) goto LAB_009544c8;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
      if (uVar5 < 0x40) {
        uVar5 = 0x40;
      }
      *(uint *)(param_1 + 2) = uVar5;
      puVar6 = operator_new((ulong)uVar5 << 4);
      *param_1 = (long)puVar6;
      if (puVar18 == (ulong *)0x0) {
        uVar10 = *(uint *)(param_1 + 2);
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        puVar2 = puVar6 + (ulong)uVar10 * 2;
        if (puVar6 != puVar2) {
          do {
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = 0xfffffffffffffff8;
            }
            puVar6 = puVar6 + 2;
          } while (puVar2 != puVar6);
          goto LAB_00954670;
        }
        iVar8 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        puVar2 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 2;
        while( true ) {
          puVar14 = puVar18;
          uVar3 = uRam0000000000000000;
          if (puVar6 == puVar2) break;
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
          puVar6 = puVar6 + 2;
        }
        for (; puVar14 != puVar18 + (ulong)uVar10 * 2; puVar14 = puVar14 + 2) {
          uRam0000000000000000 = *puVar14;
          if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
             (uRam0000000000000000 != 0xfffffffffffffff0)) {
            lVar11 = *param_1;
            if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0x954668);
              (*pcVar4)();
            }
            uVar5 = (int)param_1[2] - 1;
            uVar7 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                            (uint)uRam0000000000000000 >> 9) & uVar5);
            puVar16 = (ulong *)(lVar11 + uVar7 * 0x10);
            uVar9 = *(ulong *)(lVar11 + uVar7 * 0x10);
            puVar15 = puVar16;
            if ((uRam0000000000000000 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
              iVar8 = 1;
              puVar13 = (ulong *)0x0;
              do {
                if ((puVar13 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
                  puVar13 = puVar16;
                }
                uVar1 = (int)uVar7 + iVar8;
                iVar8 = iVar8 + 1;
                uVar7 = (ulong)(uVar1 & uVar5);
                puVar16 = (ulong *)(lVar11 + uVar7 * 0x10);
                uVar9 = *(ulong *)(lVar11 + uVar7 * 0x10);
                puVar15 = puVar16;
                if (uRam0000000000000000 == uVar9) goto LAB_009545f8;
              } while (uVar9 != 0xfffffffffffffff8);
              puVar15 = puVar13;
              if (puVar13 == (ulong *)0x0) {
                puVar15 = puVar16;
              }
            }
LAB_009545f8:
            *puVar15 = uRam0000000000000000;
            uRam0000000000000000 = uVar3;
            uVar7 = puVar14[1];
            puVar14[1] = 0;
            puVar15[1] = uVar7;
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            pvVar19 = (void *)puVar14[1];
            uVar3 = uRam0000000000000000;
            if (pvVar19 != (void *)0x0) {
              if (*(void **)((long)pvVar19 + 0x18) != (void *)0x0) {
                operator_delete(*(void **)((long)pvVar19 + 0x18));
              }
              operator_delete(pvVar19);
              uVar3 = uRam0000000000000000;
            }
          }
          uRam0000000000000000 = uVar3;
          uVar3 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar3;
        operator_delete(puVar18);
LAB_00954670:
        puVar6 = (undefined8 *)*param_1;
        uVar10 = *(uint *)(param_1 + 2);
        iVar8 = (int)param_1[1] + 1;
      }
      if (uVar10 == 0) goto LAB_00954704;
      uVar9 = *param_2;
      uVar7 = (ulong)(uVar10 - 1 & ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9));
      puVar18 = puVar6 + uVar7 * 2;
      uVar12 = puVar6[uVar7 * 2];
      puVar14 = puVar18;
      if ((uVar9 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
        iVar17 = 1;
        puVar16 = (ulong *)0x0;
        do {
          if ((puVar16 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
            puVar16 = puVar18;
          }
          uVar5 = (int)uVar7 + iVar17;
          iVar17 = iVar17 + 1;
          uVar7 = (ulong)(uVar5 & uVar10 - 1);
          puVar18 = puVar6 + uVar7 * 2;
          uVar12 = puVar6[uVar7 * 2];
          puVar14 = puVar18;
          if (uVar9 == uVar12) goto LAB_009544c8;
        } while (uVar12 != 0xfffffffffffffff8);
        puVar14 = puVar16;
        if (puVar16 == (ulong *)0x0) {
          puVar14 = puVar18;
        }
      }
      goto LAB_009544c8;
    }
  }
  FUN_00954268(param_1,uVar10 * 2);
  lVar11 = *param_1;
  if ((int)param_1[2] == 0) {
    iVar8 = (int)param_1[1] + 1;
LAB_00954704:
    *(int *)(param_1 + 1) = iVar8;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0x954714);
    (*pcVar4)();
  }
  uVar9 = *param_2;
  uVar10 = (int)param_1[2] - 1;
  uVar7 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar10);
  puVar18 = (ulong *)(lVar11 + uVar7 * 0x10);
  uVar12 = *(ulong *)(lVar11 + uVar7 * 0x10);
  if ((uVar9 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
    iVar8 = 1;
    puVar14 = (ulong *)0x0;
    do {
      if ((puVar14 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
        puVar14 = puVar18;
      }
      uVar5 = (int)uVar7 + iVar8;
      iVar8 = iVar8 + 1;
      uVar7 = (ulong)(uVar5 & uVar10);
      puVar18 = (ulong *)(lVar11 + uVar7 * 0x10);
      uVar12 = *(ulong *)(lVar11 + uVar7 * 0x10);
      if (uVar9 == uVar12) goto LAB_00954544;
    } while (uVar12 != 0xfffffffffffffff8);
    if (puVar14 != (ulong *)0x0) {
      iVar8 = (int)param_1[1] + 1;
      goto LAB_009544c8;
    }
  }
LAB_00954544:
  puVar14 = puVar18;
  iVar8 = (int)param_1[1] + 1;
LAB_009544c8:
  *(int *)(param_1 + 1) = iVar8;
  if (*puVar14 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar14 = *param_2;
  puVar14[1] = 0;
  return;
}

