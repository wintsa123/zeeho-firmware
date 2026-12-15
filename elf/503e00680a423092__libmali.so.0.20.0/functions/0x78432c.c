// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0078432c
// address: 0x78432c
// body: available
// range: 0x78432c-0x7846d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0078432c(long *param_1,undefined8 param_2,ulong *param_3,long *param_4)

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
  ulong uVar10;
  long *plVar11;
  ulong *puVar12;
  long lVar13;
  ulong uVar14;
  ulong *puVar15;
  long *plVar16;
  int iVar17;
  ulong *puVar18;
  
  uVar9 = *(uint *)(param_1 + 2);
  iVar8 = (int)param_1[1] + 1;
  if ((uint)(iVar8 * 4) < uVar9 * 3) {
    if ((uVar9 - *(int *)((long)param_1 + 0xc)) - iVar8 <= uVar9 >> 3) {
      FUN_00784124(param_1,uVar9);
      lVar13 = *param_1;
      if ((int)param_1[2] != 0) {
        uVar10 = *param_3;
        uVar6 = (int)param_1[2] - 1;
        uVar9 = ((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar6;
        plVar11 = (long *)(lVar13 + (ulong)uVar9 * 0x38);
        uVar14 = *(ulong *)(lVar13 + (ulong)uVar9 * 0x38);
        if ((uVar10 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
          iVar8 = 1;
          param_4 = (long *)0x0;
          do {
            if ((param_4 == (long *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
              param_4 = plVar11;
            }
            uVar9 = uVar9 + iVar8;
            iVar8 = iVar8 + 1;
            uVar9 = uVar9 & uVar6;
            plVar11 = (long *)(lVar13 + (ulong)uVar9 * 0x38);
            uVar14 = *(ulong *)(lVar13 + (ulong)uVar9 * 0x38);
            if (uVar10 == uVar14) goto LAB_00784524;
          } while (uVar14 != 0xfffffffffffffff8);
          if (param_4 != (long *)0x0) {
            iVar8 = (int)param_1[1] + 1;
            goto LAB_00784378;
          }
        }
LAB_00784524:
        iVar8 = (int)param_1[1] + 1;
        param_4 = plVar11;
        goto LAB_00784378;
      }
      iVar8 = (int)param_1[1] + 1;
      goto LAB_007845d0;
    }
    goto LAB_00784378;
  }
  uVar6 = uVar9 * 2 - 1;
  puVar18 = (ulong *)*param_1;
  uVar6 = uVar6 | uVar6 >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
  if (uVar6 < 0x40) {
    uVar6 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar6;
  puVar7 = operator_new((ulong)uVar6 * 0x38);
  *param_1 = (long)puVar7;
  if (puVar18 == (ulong *)0x0) {
    uVar9 = *(uint *)(param_1 + 2);
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar7 + (ulong)uVar9 * 7;
    if (puVar7 != puVar1) {
      do {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
        puVar7 = puVar7 + 7;
      } while (puVar1 != puVar7);
      goto LAB_00784538;
    }
    iVar8 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 7;
    while( true ) {
      puVar3 = puVar18;
      uVar4 = uRam0000000000000000;
      if (puVar7 == puVar1) break;
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = 0xfffffffffffffff8;
      }
      puVar7 = puVar7 + 7;
    }
    for (; puVar3 != puVar18 + (ulong)uVar9 * 7; puVar3 = puVar3 + 7) {
      uRam0000000000000000 = *puVar3;
      if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
         (uRam0000000000000000 != 0xfffffffffffffff0)) {
        lVar13 = *param_1;
        if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0x7844e4);
          (*pcVar5)();
        }
        uVar2 = (int)param_1[2] - 1;
        uVar6 = ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^ (uint)uRam0000000000000000 >> 9) &
                uVar2;
        puVar12 = (ulong *)(lVar13 + (ulong)uVar6 * 0x38);
        uVar10 = *(ulong *)(lVar13 + (ulong)uVar6 * 0x38);
        if ((uRam0000000000000000 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
          iVar8 = 1;
          puVar15 = (ulong *)0x0;
          do {
            if ((puVar15 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
              puVar15 = puVar12;
            }
            uVar6 = uVar6 + iVar8;
            iVar8 = iVar8 + 1;
            uVar6 = uVar6 & uVar2;
            puVar12 = (ulong *)(lVar13 + (ulong)uVar6 * 0x38);
            uVar10 = *(ulong *)(lVar13 + (ulong)uVar6 * 0x38);
            if (uRam0000000000000000 == uVar10) goto LAB_0078446c;
          } while (uVar10 != 0xfffffffffffffff8);
          if (puVar15 != (ulong *)0x0) {
            puVar12 = puVar15;
          }
        }
LAB_0078446c:
        *puVar12 = uRam0000000000000000;
        uRam0000000000000000 = uVar4;
        puVar12[1] = (ulong)(puVar12 + 3);
        *(undefined4 *)(puVar12 + 2) = 0;
        *(undefined4 *)((long)puVar12 + 0x14) = 4;
        if ((int)puVar3[2] != 0) {
          FUN_0078328c(puVar12 + 1,puVar3 + 1);
        }
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        uVar4 = uRam0000000000000000;
        if ((ulong *)puVar3[1] != puVar3 + 3) {
          free((ulong *)puVar3[1]);
          uVar4 = uRam0000000000000000;
        }
      }
      uRam0000000000000000 = uVar4;
      uVar4 = uRam0000000000000000;
    }
    uRam0000000000000000 = uVar4;
    operator_delete(puVar18);
LAB_00784538:
    puVar7 = (undefined8 *)*param_1;
    uVar9 = *(uint *)(param_1 + 2);
    iVar8 = (int)param_1[1] + 1;
  }
  if (uVar9 == 0) {
LAB_007845d0:
    *(int *)(param_1 + 1) = iVar8;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x7845e0);
    (*pcVar5)();
  }
  uVar10 = *param_3;
  uVar6 = uVar9 - 1 & ((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9);
  plVar11 = puVar7 + (ulong)uVar6 * 7;
  uVar14 = puVar7[(ulong)uVar6 * 7];
  param_4 = plVar11;
  if ((uVar10 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
    iVar17 = 1;
    plVar16 = (long *)0x0;
    do {
      if ((plVar16 == (long *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
        plVar16 = plVar11;
      }
      uVar6 = uVar6 + iVar17;
      iVar17 = iVar17 + 1;
      uVar6 = uVar6 & uVar9 - 1;
      plVar11 = puVar7 + (ulong)uVar6 * 7;
      uVar14 = puVar7[(ulong)uVar6 * 7];
      param_4 = plVar11;
      if (uVar10 == uVar14) goto LAB_00784378;
    } while (uVar14 != 0xfffffffffffffff8);
    param_4 = plVar16;
    if (plVar16 == (long *)0x0) {
      param_4 = plVar11;
    }
  }
LAB_00784378:
  *(int *)(param_1 + 1) = iVar8;
  if (*param_4 != -8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  return param_4;
}

