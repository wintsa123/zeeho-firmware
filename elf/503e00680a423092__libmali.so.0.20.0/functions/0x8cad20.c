// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_008cad20
// address: 0x8cad20
// body: available
// range: 0x8cad20-0x8cb063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_008cad20(long *param_1,undefined8 param_2,ulong *param_3,long *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong *puVar4;
  undefined8 uVar5;
  code *pcVar6;
  uint uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long *plVar10;
  int iVar11;
  long lVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong uVar16;
  long *plVar17;
  ulong *puVar18;
  int iVar19;
  ulong *puVar20;
  
  uVar3 = *(uint *)(param_1 + 2);
  iVar11 = (int)param_1[1] + 1;
  if (uVar3 * 3 <= (uint)(iVar11 * 4)) {
    FUN_007839f4(param_1,uVar3 * 2);
    lVar12 = *param_1;
    if ((int)param_1[2] != 0) {
      uVar14 = *param_3;
      uVar3 = (int)param_1[2] - 1;
      uVar9 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar3);
      plVar10 = (long *)(lVar12 + uVar9 * 0x10);
      uVar16 = *(ulong *)(lVar12 + uVar9 * 0x10);
      if ((uVar14 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
        iVar11 = 1;
        param_4 = (long *)0x0;
        do {
          if ((param_4 == (long *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
            param_4 = plVar10;
          }
          uVar7 = (int)uVar9 + iVar11;
          iVar11 = iVar11 + 1;
          uVar9 = (ulong)(uVar7 & uVar3);
          plVar10 = (long *)(lVar12 + uVar9 * 0x10);
          uVar16 = *(ulong *)(lVar12 + uVar9 * 0x10);
          if (uVar14 == uVar16) goto LAB_008cadd4;
        } while (uVar16 != 0xfffffffffffffff8);
        if (param_4 != (long *)0x0) {
          iVar11 = (int)param_1[1] + 1;
          goto LAB_008cad68;
        }
      }
LAB_008cadd4:
      param_4 = plVar10;
      iVar11 = (int)param_1[1] + 1;
      goto LAB_008cad68;
    }
    iVar11 = (int)param_1[1] + 1;
    goto LAB_008caf78;
  }
  if (uVar3 >> 3 < (uVar3 - *(int *)((long)param_1 + 0xc)) - iVar11) goto LAB_008cad68;
  puVar20 = (ulong *)*param_1;
  uVar7 = uVar3 - 1 | uVar3 - 1 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
  if (uVar7 < 0x40) {
    uVar7 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar7;
  puVar8 = operator_new((ulong)uVar7 << 4);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = (long)puVar8;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  uVar7 = *(uint *)(param_1 + 2);
  if (puVar20 == (ulong *)0x0) {
    puVar2 = puVar8 + (ulong)uVar7 * 2;
    if (puVar8 != puVar2) {
      do {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
        puVar8 = puVar8 + 2;
      } while (puVar2 != puVar8);
      goto LAB_008caee4;
    }
    iVar11 = 1;
  }
  else {
    puVar2 = puVar8 + (ulong)uVar7 * 2;
    while( true ) {
      puVar4 = puVar20;
      uVar5 = uRam0000000000000000;
      if (puVar8 == puVar2) break;
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = 0xfffffffffffffff8;
      }
      puVar8 = puVar8 + 2;
    }
    for (; puVar4 != puVar20 + (ulong)uVar3 * 2; puVar4 = puVar4 + 2) {
      uRam0000000000000000 = *puVar4;
      if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
         (uRam0000000000000000 != 0xfffffffffffffff0)) {
        lVar12 = *param_1;
        if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0x8caedc);
          (*pcVar6)();
        }
        uVar7 = (int)param_1[2] - 1;
        uVar9 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                        (uint)uRam0000000000000000 >> 9) & uVar7);
        puVar15 = (ulong *)(lVar12 + uVar9 * 0x10);
        uVar14 = *(ulong *)(lVar12 + uVar9 * 0x10);
        puVar13 = puVar15;
        if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
          iVar11 = 1;
          puVar18 = (ulong *)0x0;
          do {
            if ((puVar18 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
              puVar18 = puVar15;
            }
            uVar1 = (int)uVar9 + iVar11;
            iVar11 = iVar11 + 1;
            uVar9 = (ulong)(uVar1 & uVar7);
            puVar15 = (ulong *)(lVar12 + uVar9 * 0x10);
            uVar14 = *(ulong *)(lVar12 + uVar9 * 0x10);
            puVar13 = puVar15;
            if (uRam0000000000000000 == uVar14) goto LAB_008cae8c;
          } while (uVar14 != 0xfffffffffffffff8);
          puVar13 = puVar18;
          if (puVar18 == (ulong *)0x0) {
            puVar13 = puVar15;
          }
        }
LAB_008cae8c:
        *puVar13 = uRam0000000000000000;
        uRam0000000000000000 = uVar5;
        *(int *)(puVar13 + 1) = (int)puVar4[1];
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        uVar5 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar5;
      uVar5 = uRam0000000000000000;
    }
    uRam0000000000000000 = uVar5;
    operator_delete(puVar20);
LAB_008caee4:
    puVar8 = (undefined8 *)*param_1;
    uVar7 = *(uint *)(param_1 + 2);
    iVar11 = (int)param_1[1] + 1;
  }
  if (uVar7 != 0) {
    uVar14 = *param_3;
    uVar9 = (ulong)(uVar7 - 1 & ((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9));
    plVar10 = puVar8 + uVar9 * 2;
    uVar16 = puVar8[uVar9 * 2];
    param_4 = plVar10;
    if ((uVar14 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
      iVar19 = 1;
      plVar17 = (long *)0x0;
      do {
        if ((plVar17 == (long *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
          plVar17 = plVar10;
        }
        uVar3 = (int)uVar9 + iVar19;
        iVar19 = iVar19 + 1;
        uVar9 = (ulong)(uVar3 & uVar7 - 1);
        plVar10 = puVar8 + uVar9 * 2;
        uVar16 = puVar8[uVar9 * 2];
        param_4 = plVar10;
        if (uVar14 == uVar16) goto LAB_008cad68;
      } while (uVar16 != 0xfffffffffffffff8);
      param_4 = plVar17;
      if (plVar17 == (long *)0x0) {
        param_4 = plVar10;
      }
    }
LAB_008cad68:
    *(int *)(param_1 + 1) = iVar11;
    if (*param_4 != -8) {
      *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
    }
    return param_4;
  }
LAB_008caf78:
  *(int *)(param_1 + 1) = iVar11;
                    /* WARNING: Does not return */
  pcVar6 = (code *)SoftwareBreakpoint(1000,0x8caf88);
  (*pcVar6)();
}

