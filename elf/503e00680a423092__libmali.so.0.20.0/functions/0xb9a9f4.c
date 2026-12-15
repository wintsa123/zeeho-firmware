// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00b9a9f4
// address: 0xb9a9f4
// body: available
// range: 0xb9a9f4-0xb9ac17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b9a9f4(long param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  int iVar14;
  ulong *puVar15;
  
  lVar9 = *(long *)(param_2 + 0x20);
  if (lVar9 == param_2 + 0x18) {
    uVar7 = 0x40;
    uVar11 = 0x800;
  }
  else {
    uVar7 = 0;
    do {
      uVar6 = uVar7;
      lVar9 = *(long *)(lVar9 + 8);
      uVar7 = uVar6 + 1;
    } while (param_2 + 0x18 != lVar9);
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar7 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    uVar11 = (ulong)uVar7 << 5;
  }
  uVar6 = *(uint *)(param_1 + 0x38);
  *(uint *)(param_1 + 0x38) = uVar7;
  puVar15 = *(ulong **)(param_1 + 0x28);
  puVar8 = operator_new(uVar11);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 **)(param_1 + 0x28) = puVar8;
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (puVar15 == (ulong *)0x0) {
    puVar2 = puVar8 + (ulong)*(uint *)(param_1 + 0x38) * 4;
    if (puVar8 != puVar2) {
      do {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
        puVar8 = puVar8 + 4;
      } while (puVar2 != puVar8);
      return 0;
    }
  }
  else {
    puVar2 = puVar8 + (ulong)*(uint *)(param_1 + 0x38) * 4;
    while( true ) {
      puVar3 = puVar15;
      uVar4 = uRam0000000000000000;
      if (puVar8 == puVar2) break;
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = 0xfffffffffffffff8;
      }
      puVar8 = puVar8 + 4;
    }
    for (; puVar3 != puVar15 + (ulong)uVar6 * 4; puVar3 = puVar3 + 4) {
      uRam0000000000000000 = *puVar3;
      if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
         (uRam0000000000000000 != 0xfffffffffffffff0)) {
        lVar9 = *(long *)(param_1 + 0x28);
        if (*(int *)(param_1 + 0x38) == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xb9ab68);
          (*pcVar5)();
        }
        uVar7 = *(int *)(param_1 + 0x38) - 1;
        uVar11 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                         (uint)uRam0000000000000000 >> 9) & uVar7);
        puVar10 = (ulong *)(lVar9 + uVar11 * 0x20);
        uVar12 = *(ulong *)(lVar9 + uVar11 * 0x20);
        if ((uRam0000000000000000 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
          iVar14 = 1;
          puVar13 = (ulong *)0x0;
          do {
            if ((puVar13 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
              puVar13 = puVar10;
            }
            uVar1 = (int)uVar11 + iVar14;
            iVar14 = iVar14 + 1;
            uVar11 = (ulong)(uVar1 & uVar7);
            puVar10 = (ulong *)(lVar9 + uVar11 * 0x20);
            uVar12 = *(ulong *)(lVar9 + uVar11 * 0x20);
            if (uRam0000000000000000 == uVar12) goto LAB_00b9aad8;
          } while (uVar12 != 0xfffffffffffffff8);
          if (puVar13 != (ulong *)0x0) {
            puVar10 = puVar13;
          }
        }
LAB_00b9aad8:
        *puVar10 = uRam0000000000000000;
        uRam0000000000000000 = uVar4;
        puVar10[1] = 0;
        puVar10[2] = 0;
        puVar10[3] = 0;
        puVar10[1] = puVar3[1];
        puVar3[1] = 0;
        uVar11 = puVar10[2];
        puVar10[2] = puVar3[2];
        puVar3[2] = uVar11;
        uVar11 = puVar10[3];
        puVar10[3] = puVar3[3];
        puVar3[3] = uVar11;
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
        uVar4 = uRam0000000000000000;
        if ((void *)puVar3[1] != (void *)0x0) {
          operator_delete((void *)puVar3[1]);
          uVar4 = uRam0000000000000000;
        }
      }
      uRam0000000000000000 = uVar4;
      uVar4 = uRam0000000000000000;
    }
    uRam0000000000000000 = uVar4;
    operator_delete(puVar15);
  }
  return 0;
}

