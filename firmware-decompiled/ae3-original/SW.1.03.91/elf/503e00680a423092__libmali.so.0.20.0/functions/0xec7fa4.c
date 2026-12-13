// 功能：功能未能确认；可见将 0 写入 lVar18 偏移 0x9c0 处的操作。
// rea decompile_all
// name: FUN_00ec7fa4
// address: 0xec7fa4
// body: available
// range: 0xec7fa4-0xec8547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00ec7fa4(ulong param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  ulong *puVar14;
  ulong uVar15;
  int iVar16;
  ulong *puVar17;
  long lVar18;
  ulong *puVar19;
  
  plVar6 = (long *)FUN_00f0e9b0();
  lVar18 = *plVar6;
  uVar11 = *(uint *)(lVar18 + 0x9c8);
  puVar19 = *(ulong **)(lVar18 + 0x9b8);
  uVar5 = (uint)param_1;
  if (uVar11 != 0) {
    uVar2 = uVar11 - 1;
    uVar4 = (uint)(param_1 >> 4) & 0xfffffff ^ uVar5 >> 9;
    uVar12 = uVar4 & uVar2;
    puVar7 = puVar19 + (ulong)uVar12 * 3;
    uVar10 = puVar19[(ulong)uVar12 * 3];
    if (param_1 == uVar10) {
LAB_00ec7ff8:
      return *(undefined1 (*) [16])(puVar7 + 1);
    }
    if (uVar10 != 0xfffffffffffffff8) {
      iVar9 = 1;
      puVar14 = (ulong *)0x0;
      do {
        if ((puVar14 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar14 = puVar7;
        }
        uVar12 = uVar12 + iVar9;
        iVar9 = iVar9 + 1;
        uVar12 = uVar12 & uVar2;
        puVar7 = puVar19 + (ulong)uVar12 * 3;
        uVar10 = puVar19[(ulong)uVar12 * 3];
        if (param_1 == uVar10) goto LAB_00ec7ff8;
      } while (uVar10 != 0xfffffffffffffff8);
      if (puVar14 != (ulong *)0x0) {
        puVar7 = puVar14;
      }
    }
    iVar9 = *(int *)(lVar18 + 0x9c0) + 1;
    if ((uint)(iVar9 * 4) < uVar11 * 3) {
      if (uVar11 >> 3 < (uVar11 - *(int *)(lVar18 + 0x9c4)) - iVar9) goto LAB_00ec8048;
      uVar2 = uVar2 | uVar2 >> 1;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      uVar5 = (uVar2 | uVar2 >> 0x10) + 1;
      if (uVar5 < 0x40) {
        uVar5 = 0x40;
      }
      *(uint *)(lVar18 + 0x9c8) = uVar5;
      puVar8 = operator_new((ulong)uVar5 * 0x18);
      *(undefined8 **)(lVar18 + 0x9b8) = puVar8;
      if (puVar19 == (ulong *)0x0) {
        uVar11 = *(uint *)(lVar18 + 0x9c8);
        *(undefined4 *)(lVar18 + 0x9c0) = 0;
        *(undefined4 *)(lVar18 + 0x9c4) = 0;
        puVar1 = puVar8 + (ulong)uVar11 * 3;
        if (puVar8 != puVar1) {
          do {
            if (puVar8 != (undefined8 *)0x0) {
              *puVar8 = 0xfffffffffffffff8;
            }
            puVar8 = puVar8 + 3;
          } while (puVar1 != puVar8);
          goto LAB_00ec834c;
        }
        iVar9 = 1;
      }
      else {
        *(undefined4 *)(lVar18 + 0x9c0) = 0;
        *(undefined4 *)(lVar18 + 0x9c4) = 0;
        puVar1 = puVar8 + (ulong)*(uint *)(lVar18 + 0x9c8) * 3;
        for (; puVar7 = puVar19, puVar8 != puVar1; puVar8 = puVar8 + 3) {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffff8;
          }
        }
        for (; puVar7 != puVar19 + (ulong)uVar11 * 3; puVar7 = puVar7 + 3) {
          uVar10 = *puVar7;
          if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
            lVar13 = *(long *)(lVar18 + 0x9b8);
            if (*(int *)(lVar18 + 0x9c8) == 0) goto LAB_00ec8190;
            uVar12 = *(int *)(lVar18 + 0x9c8) - 1;
            uVar5 = ((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar12;
            puVar14 = (ulong *)(lVar13 + (ulong)uVar5 * 0x18);
            uVar15 = *(ulong *)(lVar13 + (ulong)uVar5 * 0x18);
            if ((uVar10 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
              iVar9 = 1;
              puVar17 = (ulong *)0x0;
              do {
                if ((puVar17 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                  puVar17 = puVar14;
                }
                uVar5 = uVar5 + iVar9;
                iVar9 = iVar9 + 1;
                uVar5 = uVar5 & uVar12;
                puVar14 = (ulong *)(lVar13 + (ulong)uVar5 * 0x18);
                uVar15 = *(ulong *)(lVar13 + (ulong)uVar5 * 0x18);
                if (uVar10 == uVar15) goto LAB_00ec8250;
              } while (uVar15 != 0xfffffffffffffff8);
              if (puVar17 != (ulong *)0x0) {
                puVar14 = puVar17;
              }
            }
LAB_00ec8250:
            *puVar14 = uVar10;
            uVar10 = puVar7[2];
            puVar14[1] = puVar7[1];
            puVar14[2] = uVar10;
            *(int *)(lVar18 + 0x9c0) = *(int *)(lVar18 + 0x9c0) + 1;
          }
        }
        operator_delete(puVar19);
LAB_00ec834c:
        puVar8 = *(undefined8 **)(lVar18 + 0x9b8);
        uVar11 = *(uint *)(lVar18 + 0x9c8);
        iVar9 = *(int *)(lVar18 + 0x9c0) + 1;
      }
      if (uVar11 == 0) goto LAB_00ec8334;
      uVar4 = uVar11 - 1 & uVar4;
      puVar7 = puVar8 + (ulong)uVar4 * 3;
      uVar10 = puVar8[(ulong)uVar4 * 3];
      if ((param_1 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
        iVar16 = 1;
        puVar19 = (ulong *)0x0;
        do {
          if ((puVar19 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
            puVar19 = puVar7;
          }
          uVar4 = uVar4 + iVar16;
          iVar16 = iVar16 + 1;
          uVar4 = uVar4 & uVar11 - 1;
          puVar7 = puVar8 + (ulong)uVar4 * 3;
          uVar10 = puVar8[(ulong)uVar4 * 3];
          if (param_1 == uVar10) goto LAB_00ec8048;
        } while (uVar10 != 0xfffffffffffffff8);
        if (puVar19 != (ulong *)0x0) {
          puVar7 = puVar19;
        }
      }
      goto LAB_00ec8048;
    }
  }
  uVar4 = uVar11 * 2 - 1;
  uVar4 = uVar4 | uVar4 >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
  if (uVar4 < 0x40) {
    uVar4 = 0x40;
  }
  *(uint *)(lVar18 + 0x9c8) = uVar4;
  puVar8 = operator_new((ulong)uVar4 * 0x18);
  *(undefined8 **)(lVar18 + 0x9b8) = puVar8;
  if (puVar19 == (ulong *)0x0) {
    uVar11 = *(uint *)(lVar18 + 0x9c8);
    *(undefined4 *)(lVar18 + 0x9c0) = 0;
    *(undefined4 *)(lVar18 + 0x9c4) = 0;
    puVar1 = puVar8 + (ulong)uVar11 * 3;
    if (puVar8 != puVar1) {
      do {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
        puVar8 = puVar8 + 3;
      } while (puVar1 != puVar8);
      goto LAB_00ec82a8;
    }
    iVar9 = 1;
  }
  else {
    *(undefined4 *)(lVar18 + 0x9c0) = 0;
    *(undefined4 *)(lVar18 + 0x9c4) = 0;
    puVar1 = puVar8 + (ulong)*(uint *)(lVar18 + 0x9c8) * 3;
    for (; puVar7 = puVar19, puVar8 != puVar1; puVar8 = puVar8 + 3) {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = 0xfffffffffffffff8;
      }
    }
    for (; puVar7 != puVar19 + (ulong)uVar11 * 3; puVar7 = puVar7 + 3) {
      uVar10 = *puVar7;
      if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
        lVar13 = *(long *)(lVar18 + 0x9b8);
        if (*(int *)(lVar18 + 0x9c8) == 0) {
LAB_00ec8190:
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xec819c);
          uRam0000000000000000 = uVar10;
          (*pcVar3)();
        }
        uVar12 = *(int *)(lVar18 + 0x9c8) - 1;
        uVar4 = ((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar12;
        puVar14 = (ulong *)(lVar13 + (ulong)uVar4 * 0x18);
        uVar15 = *(ulong *)(lVar13 + (ulong)uVar4 * 0x18);
        if ((uVar10 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
          iVar9 = 1;
          puVar17 = (ulong *)0x0;
          do {
            if ((puVar17 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
              puVar17 = puVar14;
            }
            uVar4 = uVar4 + iVar9;
            iVar9 = iVar9 + 1;
            uVar4 = uVar4 & uVar12;
            puVar14 = (ulong *)(lVar13 + (ulong)uVar4 * 0x18);
            uVar15 = *(ulong *)(lVar13 + (ulong)uVar4 * 0x18);
            if (uVar10 == uVar15) goto LAB_00ec8144;
          } while (uVar15 != 0xfffffffffffffff8);
          if (puVar17 != (ulong *)0x0) {
            puVar14 = puVar17;
          }
        }
LAB_00ec8144:
        *puVar14 = uVar10;
        uVar10 = puVar7[2];
        puVar14[1] = puVar7[1];
        puVar14[2] = uVar10;
        *(int *)(lVar18 + 0x9c0) = *(int *)(lVar18 + 0x9c0) + 1;
      }
    }
    operator_delete(puVar19);
LAB_00ec82a8:
    puVar8 = *(undefined8 **)(lVar18 + 0x9b8);
    uVar11 = *(uint *)(lVar18 + 0x9c8);
    iVar9 = *(int *)(lVar18 + 0x9c0) + 1;
  }
  if (uVar11 == 0) {
LAB_00ec8334:
    *(int *)(lVar18 + 0x9c0) = iVar9;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xec8344);
    (*pcVar3)();
  }
  uVar5 = uVar11 - 1 & (uVar5 >> 4 ^ uVar5 >> 9);
  puVar7 = puVar8 + (ulong)uVar5 * 3;
  uVar10 = puVar8[(ulong)uVar5 * 3];
  if ((param_1 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
    iVar16 = 1;
    puVar19 = (ulong *)0x0;
    do {
      if ((puVar19 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
        puVar19 = puVar7;
      }
      uVar5 = uVar5 + iVar16;
      iVar16 = iVar16 + 1;
      uVar5 = uVar5 & uVar11 - 1;
      puVar7 = puVar8 + (ulong)uVar5 * 3;
      uVar10 = puVar8[(ulong)uVar5 * 3];
      if (param_1 == uVar10) goto LAB_00ec8048;
    } while (uVar10 != 0xfffffffffffffff8);
    if (puVar19 != (ulong *)0x0) {
      puVar7 = puVar19;
    }
  }
LAB_00ec8048:
  *(int *)(lVar18 + 0x9c0) = iVar9;
  if (*puVar7 != 0xfffffffffffffff8) {
    *(int *)(lVar18 + 0x9c4) = *(int *)(lVar18 + 0x9c4) + -1;
  }
  *puVar7 = param_1;
  puVar7[1] = 0;
  puVar7[2] = 0;
  return *(undefined1 (*) [16])(puVar7 + 1);
}

