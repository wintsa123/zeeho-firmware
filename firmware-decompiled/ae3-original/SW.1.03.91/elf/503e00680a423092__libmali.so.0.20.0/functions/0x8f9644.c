// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_008f9644
// address: 0x8f9644
// body: available
// range: 0x8f9644-0x8f993b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f9644(long param_1,ulong param_2)

{
  code *pcVar1;
  ulong uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  int iVar9;
  ulong *puVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  
  *(undefined4 *)(param_2 + 0x1c) = 0xffffffff;
  puVar11 = *(uint **)(param_1 + 0x20);
  puVar13 = puVar11 + 2;
  uVar12 = (uint)param_2;
  if ((*puVar11 & 1) == 0) {
    puVar4 = *(uint **)(puVar11 + 2);
    if (puVar11[4] != 0) {
      uVar3 = puVar11[4] - 1;
      goto LAB_008f9678;
    }
    uVar2 = (ulong)*puVar11;
    uVar3 = 0;
    puVar8 = (ulong *)0x0;
    iVar9 = (*puVar11 >> 1) + 1;
LAB_008f96c4:
    uVar5 = uVar3 * 3;
  }
  else {
    uVar3 = 0xf;
    puVar4 = puVar13;
LAB_008f9678:
    uVar2 = (ulong)(uVar3 & ((uint)(param_2 >> 4) & 0xfffffff ^ uVar12 >> 9));
    puVar8 = (ulong *)(puVar4 + uVar2 * 2);
    uVar6 = *(ulong *)(puVar4 + uVar2 * 2);
    if (param_2 == uVar6) {
      return;
    }
    if (uVar6 != 0xfffffffffffffff8) {
      iVar9 = 1;
      puVar10 = (ulong *)0x0;
      do {
        if ((puVar10 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar10 = puVar8;
        }
        uVar5 = (int)uVar2 + iVar9;
        iVar9 = iVar9 + 1;
        uVar2 = (ulong)(uVar5 & uVar3);
        puVar8 = (ulong *)(puVar4 + uVar2 * 2);
        uVar6 = *(ulong *)(puVar4 + uVar2 * 2);
        if (param_2 == uVar6) {
          return;
        }
      } while (uVar6 != 0xfffffffffffffff8);
      if (puVar10 != (ulong *)0x0) {
        puVar8 = puVar10;
      }
    }
    uVar2 = (ulong)*puVar11;
    iVar9 = (*puVar11 >> 1) + 1;
    if ((*puVar11 & 1) == 0) {
      uVar3 = puVar11[4];
      goto LAB_008f96c4;
    }
    uVar5 = 0x30;
    uVar3 = 0x10;
  }
  if ((uint)(iVar9 * 4) < uVar5) {
    if (uVar3 >> 3 < (uVar3 - puVar11[1]) - iVar9) goto LAB_008f96ec;
    FUN_008b2a38(puVar11);
    uVar3 = 0xf;
    if ((*puVar11 & 1) == 0) {
      puVar13 = *(uint **)(puVar11 + 2);
      if (puVar11[4] == 0) goto LAB_008f97b8;
      uVar3 = puVar11[4] - 1;
    }
    uVar2 = (ulong)(uVar3 & (uVar12 >> 4 ^ uVar12 >> 9));
    puVar10 = (ulong *)(puVar13 + uVar2 * 2);
    uVar6 = *(ulong *)(puVar13 + uVar2 * 2);
    if ((param_2 != uVar6) && (uVar6 != 0xfffffffffffffff8)) {
      iVar9 = 1;
      puVar7 = (ulong *)0x0;
      do {
        if ((puVar7 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar7 = puVar10;
        }
        uVar12 = (int)uVar2 + iVar9;
        iVar9 = iVar9 + 1;
        uVar2 = (ulong)(uVar12 & uVar3);
        puVar10 = (ulong *)(puVar13 + uVar2 * 2);
        uVar6 = *(ulong *)(puVar13 + uVar2 * 2);
        if (param_2 == uVar6) goto LAB_008f981c;
      } while (uVar6 != 0xfffffffffffffff8);
      uVar2 = (ulong)*puVar11;
      puVar8 = puVar10;
      if (puVar7 != (ulong *)0x0) {
        puVar8 = puVar7;
      }
      goto LAB_008f96ec;
    }
  }
  else {
    FUN_008b2a38(puVar11,uVar3 * 2);
    uVar3 = 0xf;
    if ((*puVar11 & 1) == 0) {
      puVar13 = *(uint **)(puVar11 + 2);
      if (puVar11[4] == 0) {
LAB_008f97b8:
        *puVar11 = *puVar11 & 1 | ((*puVar11 >> 1) + 1) * 2;
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x8f97d8);
        (*pcVar1)();
      }
      uVar3 = puVar11[4] - 1;
    }
    uVar2 = (ulong)(uVar3 & (uVar12 >> 4 ^ uVar12 >> 9));
    puVar10 = (ulong *)(puVar13 + uVar2 * 2);
    uVar6 = *(ulong *)(puVar13 + uVar2 * 2);
    if ((param_2 != uVar6) && (uVar6 != 0xfffffffffffffff8)) {
      iVar9 = 1;
      puVar8 = (ulong *)0x0;
      do {
        if ((puVar8 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar8 = puVar10;
        }
        uVar12 = (int)uVar2 + iVar9;
        iVar9 = iVar9 + 1;
        uVar2 = (ulong)(uVar12 & uVar3);
        puVar10 = (ulong *)(puVar13 + uVar2 * 2);
        uVar6 = *(ulong *)(puVar13 + uVar2 * 2);
        if (param_2 == uVar6) goto LAB_008f981c;
      } while (uVar6 != 0xfffffffffffffff8);
      if (puVar8 != (ulong *)0x0) {
        uVar2 = (ulong)*puVar11;
        goto LAB_008f96ec;
      }
    }
  }
LAB_008f981c:
  uVar2 = (ulong)*puVar11;
  puVar8 = puVar10;
LAB_008f96ec:
  *puVar11 = (uint)uVar2 & 1 | ((int)(uVar2 >> 1) + 1) * 2;
  if (*puVar8 != 0xfffffffffffffff8) {
    puVar11[1] = puVar11[1] - 1;
  }
  *puVar8 = param_2;
  uVar12 = puVar11[0x24];
  if (puVar11[0x25] <= uVar12) {
    FUN_00ffe354(puVar11 + 0x22,puVar11 + 0x26,0,8);
    uVar12 = puVar11[0x24];
  }
  *(ulong *)(*(long *)(puVar11 + 0x22) + (ulong)uVar12 * 8) = param_2;
  puVar11[0x24] = puVar11[0x24] + 1;
  return;
}

