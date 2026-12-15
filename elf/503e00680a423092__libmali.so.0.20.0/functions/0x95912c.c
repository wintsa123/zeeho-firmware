// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0095912c
// address: 0x95912c
// body: available
// range: 0x95912c-0x9594fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0095912c(long *param_1,undefined8 param_2,ulong *param_3,long *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong *puVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  ulong *puVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  long *plVar16;
  int iVar17;
  ulong *puVar18;
  
  uVar9 = *(uint *)(param_1 + 2);
  iVar8 = (int)param_1[1] + 1;
  if (uVar9 * 3 <= (uint)(iVar8 * 4)) {
    FUN_00958ef8(param_1,uVar9 * 2);
    lVar12 = *param_1;
    if ((int)param_1[2] != 0) {
      uVar13 = *param_3;
      uVar6 = (int)param_1[2] - 1;
      uVar9 = ((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar6;
      plVar11 = (long *)(lVar12 + (ulong)uVar9 * 0x48);
      uVar14 = *(ulong *)(lVar12 + (ulong)uVar9 * 0x48);
      if ((uVar13 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
        iVar8 = 1;
        param_4 = (long *)0x0;
        do {
          if ((param_4 == (long *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
            param_4 = plVar11;
          }
          uVar9 = uVar9 + iVar8;
          iVar8 = iVar8 + 1;
          uVar9 = uVar9 & uVar6;
          plVar11 = (long *)(lVar12 + (ulong)uVar9 * 0x48);
          uVar14 = *(ulong *)(lVar12 + (ulong)uVar9 * 0x48);
          if (uVar13 == uVar14) goto LAB_009591ec;
        } while (uVar14 != 0xfffffffffffffff8);
        if (param_4 != (long *)0x0) {
          iVar8 = (int)param_1[1] + 1;
          goto LAB_00959178;
        }
      }
LAB_009591ec:
      param_4 = plVar11;
      iVar8 = (int)param_1[1] + 1;
      goto LAB_00959178;
    }
    iVar8 = (int)param_1[1] + 1;
    goto LAB_009593f8;
  }
  if (uVar9 >> 3 < (uVar9 - *(int *)((long)param_1 + 0xc)) - iVar8) goto LAB_00959178;
  puVar18 = (ulong *)*param_1;
  uVar6 = uVar9 - 1 | uVar9 - 1 >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
  if (uVar6 < 0x40) {
    uVar6 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar6;
  puVar7 = operator_new((ulong)uVar6 * 0x48);
  *param_1 = (long)puVar7;
  if (puVar18 == (ulong *)0x0) {
    uVar9 = *(uint *)(param_1 + 2);
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar7 + (ulong)uVar9 * 9;
    if (puVar7 != puVar1) {
      do {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
        puVar7 = puVar7 + 9;
      } while (puVar1 != puVar7);
      goto LAB_00959360;
    }
    iVar8 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 9;
    while( true ) {
      puVar3 = puVar18;
      uVar4 = uRam0000000000000000;
      if (puVar7 == puVar1) break;
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = 0xfffffffffffffff8;
      }
      puVar7 = puVar7 + 9;
    }
    for (; puVar3 != puVar18 + (ulong)uVar9 * 9; puVar3 = puVar3 + 9) {
      uRam0000000000000000 = *puVar3;
      if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
         (uRam0000000000000000 != 0xfffffffffffffff0)) {
        lVar12 = *param_1;
        if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0x959358);
          (*pcVar5)();
        }
        uVar2 = (int)param_1[2] - 1;
        uVar6 = ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^ (uint)uRam0000000000000000 >> 9) &
                uVar2;
        puVar10 = (ulong *)(lVar12 + (ulong)uVar6 * 0x48);
        uVar13 = *(ulong *)(lVar12 + (ulong)uVar6 * 0x48);
        if ((uRam0000000000000000 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
          iVar8 = 1;
          puVar15 = (ulong *)0x0;
          do {
            if ((puVar15 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
              puVar15 = puVar10;
            }
            uVar6 = uVar6 + iVar8;
            iVar8 = iVar8 + 1;
            uVar6 = uVar6 & uVar2;
            puVar10 = (ulong *)(lVar12 + (ulong)uVar6 * 0x48);
            uVar13 = *(ulong *)(lVar12 + (ulong)uVar6 * 0x48);
            if (uRam0000000000000000 == uVar13) goto LAB_009592b4;
          } while (uVar13 != 0xfffffffffffffff8);
          if (puVar15 != (ulong *)0x0) {
            puVar10 = puVar15;
          }
        }
LAB_009592b4:
        *puVar10 = uRam0000000000000000;
        uRam0000000000000000 = uVar4;
        *(int *)(puVar10 + 1) = (int)puVar3[1];
        *(undefined4 *)((long)puVar10 + 0xc) = *(undefined4 *)((long)puVar3 + 0xc);
        *(int *)(puVar10 + 2) = (int)puVar3[2];
        puVar10[3] = puVar3[3];
        puVar10[4] = puVar3[4];
        puVar10[5] = (ulong)(puVar10 + 7);
        *(undefined4 *)(puVar10 + 6) = 0;
        *(undefined4 *)((long)puVar10 + 0x34) = 2;
        if ((int)puVar3[6] != 0) {
          FUN_0095347c(puVar10 + 5,puVar3 + 5);
        }
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        uVar4 = uRam0000000000000000;
        if ((ulong *)puVar3[5] != puVar3 + 7) {
          free((ulong *)puVar3[5]);
          uVar4 = uRam0000000000000000;
        }
      }
      uRam0000000000000000 = uVar4;
      uVar4 = uRam0000000000000000;
    }
    uRam0000000000000000 = uVar4;
    operator_delete(puVar18);
LAB_00959360:
    puVar7 = (undefined8 *)*param_1;
    uVar9 = *(uint *)(param_1 + 2);
    iVar8 = (int)param_1[1] + 1;
  }
  if (uVar9 != 0) {
    uVar13 = *param_3;
    uVar6 = uVar9 - 1 & ((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9);
    plVar11 = puVar7 + (ulong)uVar6 * 9;
    uVar14 = puVar7[(ulong)uVar6 * 9];
    param_4 = plVar11;
    if ((uVar13 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
      iVar17 = 1;
      plVar16 = (long *)0x0;
      do {
        if ((plVar16 == (long *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          plVar16 = plVar11;
        }
        uVar6 = uVar6 + iVar17;
        iVar17 = iVar17 + 1;
        uVar6 = uVar6 & uVar9 - 1;
        plVar11 = puVar7 + (ulong)uVar6 * 9;
        uVar14 = puVar7[(ulong)uVar6 * 9];
        param_4 = plVar11;
        if (uVar13 == uVar14) goto LAB_00959178;
      } while (uVar14 != 0xfffffffffffffff8);
      param_4 = plVar16;
      if (plVar16 == (long *)0x0) {
        param_4 = plVar11;
      }
    }
LAB_00959178:
    *(int *)(param_1 + 1) = iVar8;
    if (*param_4 != -8) {
      *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
    }
    return param_4;
  }
LAB_009593f8:
  *(int *)(param_1 + 1) = iVar8;
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1000,0x959408);
  (*pcVar5)();
}

