// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_008f241c
// address: 0x8f241c
// body: available
// range: 0x8f241c-0x8f26f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_008f241c(uint *param_1,uint *param_2)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  
  puVar12 = param_1 + 2;
  if ((*param_1 & 1) == 0) {
    puVar8 = *(uint **)(param_1 + 2);
    if (param_1[4] != 0) {
      uVar6 = param_1[4] - 1;
      goto LAB_008f243c;
    }
    uVar4 = (ulong)*param_1;
    uVar6 = 0;
    puVar5 = (uint *)0x0;
    iVar9 = (*param_1 >> 1) + 1;
LAB_008f2494:
    uVar3 = uVar6 * 3;
  }
  else {
    uVar6 = 7;
    puVar8 = puVar12;
LAB_008f243c:
    uVar1 = *param_2;
    uVar3 = uVar6 & uVar1 * 0x25;
    puVar5 = puVar8 + (ulong)uVar3 * 6;
    uVar7 = puVar8[(ulong)uVar3 * 6];
    if (uVar1 == uVar7) {
      return puVar5;
    }
    if (uVar7 != 0xffffffff) {
      iVar9 = 1;
      puVar11 = (uint *)0x0;
      puVar10 = puVar5;
      do {
        if ((puVar11 == (uint *)0x0) && (uVar7 == 0xfffffffe)) {
          puVar11 = puVar10;
        }
        uVar3 = uVar3 + iVar9;
        iVar9 = iVar9 + 1;
        uVar3 = uVar3 & uVar6;
        puVar10 = puVar8 + (ulong)uVar3 * 6;
        uVar7 = puVar8[(ulong)uVar3 * 6];
        if (uVar1 == uVar7) {
          return puVar10;
        }
      } while (uVar7 != 0xffffffff);
      puVar5 = puVar11;
      if (puVar11 == (uint *)0x0) {
        puVar5 = puVar10;
      }
    }
    uVar4 = (ulong)*param_1;
    iVar9 = (*param_1 >> 1) + 1;
    if ((*param_1 & 1) == 0) {
      uVar6 = param_1[4];
      goto LAB_008f2494;
    }
    uVar3 = 0x18;
    uVar6 = 8;
  }
  if ((uint)(iVar9 * 4) < uVar3) {
    if (uVar6 >> 3 < (uVar6 - param_1[1]) - iVar9) goto LAB_008f24c4;
    FUN_008f1934(param_1,uVar6);
    uVar6 = 7;
    if ((*param_1 & 1) == 0) {
      puVar12 = *(uint **)(param_1 + 2);
      if (param_1[4] == 0) goto LAB_008f255c;
      uVar6 = param_1[4] - 1;
    }
    uVar1 = *param_2;
    uVar3 = uVar6 & uVar1 * 0x25;
    puVar8 = puVar12 + (ulong)uVar3 * 6;
    uVar7 = puVar12[(ulong)uVar3 * 6];
    if ((uVar1 != uVar7) && (uVar7 != 0xffffffff)) {
      iVar9 = 1;
      puVar10 = (uint *)0x0;
      do {
        if ((puVar10 == (uint *)0x0) && (uVar7 == 0xfffffffe)) {
          puVar10 = puVar8;
        }
        uVar3 = uVar3 + iVar9;
        iVar9 = iVar9 + 1;
        uVar3 = uVar3 & uVar6;
        puVar8 = puVar12 + (ulong)uVar3 * 6;
        uVar7 = puVar12[(ulong)uVar3 * 6];
        if (uVar1 == uVar7) goto LAB_008f25cc;
        puVar5 = puVar8;
      } while (uVar7 != 0xffffffff);
      goto LAB_008f2618;
    }
  }
  else {
    FUN_008f1934(param_1,uVar6 * 2);
    uVar6 = 7;
    if ((*param_1 & 1) == 0) {
      puVar12 = *(uint **)(param_1 + 2);
      if (param_1[4] == 0) {
LAB_008f255c:
        *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x8f257c);
        (*pcVar2)();
      }
      uVar6 = param_1[4] - 1;
    }
    uVar1 = *param_2;
    uVar3 = uVar6 & uVar1 * 0x25;
    puVar8 = puVar12 + (ulong)uVar3 * 6;
    uVar7 = puVar12[(ulong)uVar3 * 6];
    if ((uVar1 != uVar7) && (uVar7 != 0xffffffff)) {
      iVar9 = 1;
      puVar10 = (uint *)0x0;
      do {
        if ((puVar10 == (uint *)0x0) && (uVar7 == 0xfffffffe)) {
          puVar10 = puVar8;
        }
        uVar3 = uVar3 + iVar9;
        iVar9 = iVar9 + 1;
        uVar3 = uVar3 & uVar6;
        puVar8 = puVar12 + (ulong)uVar3 * 6;
        uVar7 = puVar12[(ulong)uVar3 * 6];
        if (uVar1 == uVar7) goto LAB_008f25cc;
        puVar5 = puVar8;
      } while (uVar7 != 0xffffffff);
LAB_008f2618:
      puVar8 = puVar10;
      if (puVar8 == (uint *)0x0) {
        uVar4 = (ulong)*param_1;
        goto LAB_008f24c4;
      }
    }
  }
LAB_008f25cc:
  uVar4 = (ulong)*param_1;
  puVar5 = puVar8;
LAB_008f24c4:
  *param_1 = (uint)uVar4 & 1 | ((int)(uVar4 >> 1) + 1) * 2;
  if (*puVar5 != 0xffffffff) {
    param_1[1] = param_1[1] - 1;
  }
  *puVar5 = *param_2;
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[4] = 0;
  return puVar5;
}

