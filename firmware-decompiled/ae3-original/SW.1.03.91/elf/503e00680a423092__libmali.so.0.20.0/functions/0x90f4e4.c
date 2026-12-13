// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0090f4e4
// address: 0x90f4e4
// body: available
// range: 0x90f4e4-0x90f7a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0090f4e4(uint *param_1,uint *param_2)

{
  code *pcVar1;
  ulong uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  
  puVar11 = param_1 + 2;
  if ((*param_1 & 1) == 0) {
    puVar7 = *(uint **)(param_1 + 2);
    if (param_1[4] != 0) {
      uVar4 = param_1[4] - 1;
      goto LAB_0090f504;
    }
    uVar2 = (ulong)*param_1;
    uVar4 = 0;
    puVar3 = (uint *)0x0;
    iVar6 = (*param_1 >> 1) + 1;
LAB_0090f558:
    uVar8 = uVar4 * 3;
  }
  else {
    uVar4 = 7;
    puVar7 = puVar11;
LAB_0090f504:
    uVar8 = *param_2;
    uVar2 = (ulong)(uVar4 & uVar8 * 0x25);
    puVar3 = puVar7 + uVar2 * 2;
    uVar5 = puVar7[uVar2 * 2];
    if (uVar8 == uVar5) {
      return puVar3;
    }
    if (uVar5 != 0xffffffff) {
      iVar6 = 1;
      puVar10 = (uint *)0x0;
      puVar9 = puVar3;
      do {
        if ((puVar10 == (uint *)0x0) && (uVar5 == 0xfffffffe)) {
          puVar10 = puVar9;
        }
        uVar5 = (int)uVar2 + iVar6;
        iVar6 = iVar6 + 1;
        uVar2 = (ulong)(uVar5 & uVar4);
        puVar9 = puVar7 + uVar2 * 2;
        uVar5 = puVar7[uVar2 * 2];
        if (uVar8 == uVar5) {
          return puVar9;
        }
      } while (uVar5 != 0xffffffff);
      puVar3 = puVar10;
      if (puVar10 == (uint *)0x0) {
        puVar3 = puVar9;
      }
    }
    uVar2 = (ulong)*param_1;
    iVar6 = (*param_1 >> 1) + 1;
    if ((*param_1 & 1) == 0) {
      uVar4 = param_1[4];
      goto LAB_0090f558;
    }
    uVar8 = 0x18;
    uVar4 = 8;
  }
  if ((uint)(iVar6 * 4) < uVar8) {
    if (uVar4 >> 3 < (uVar4 - param_1[1]) - iVar6) goto LAB_0090f588;
    FUN_008f2c84(param_1,uVar4);
    uVar4 = 7;
    if ((*param_1 & 1) == 0) {
      puVar11 = *(uint **)(param_1 + 2);
      if (param_1[4] == 0) goto LAB_0090f618;
      uVar4 = param_1[4] - 1;
    }
    uVar8 = *param_2;
    uVar2 = (ulong)(uVar4 & uVar8 * 0x25);
    puVar7 = puVar11 + uVar2 * 2;
    uVar5 = puVar11[uVar2 * 2];
    if ((uVar8 != uVar5) && (uVar5 != 0xffffffff)) {
      iVar6 = 1;
      puVar9 = (uint *)0x0;
      do {
        if ((puVar9 == (uint *)0x0) && (uVar5 == 0xfffffffe)) {
          puVar9 = puVar7;
        }
        uVar5 = (int)uVar2 + iVar6;
        iVar6 = iVar6 + 1;
        uVar2 = (ulong)(uVar5 & uVar4);
        puVar7 = puVar11 + uVar2 * 2;
        uVar5 = puVar11[uVar2 * 2];
        if (uVar8 == uVar5) goto LAB_0090f684;
        puVar3 = puVar7;
      } while (uVar5 != 0xffffffff);
      goto LAB_0090f6d0;
    }
  }
  else {
    FUN_008f2c84(param_1,uVar4 * 2);
    uVar4 = 7;
    if ((*param_1 & 1) == 0) {
      puVar11 = *(uint **)(param_1 + 2);
      if (param_1[4] == 0) {
LAB_0090f618:
        *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x90f638);
        (*pcVar1)();
      }
      uVar4 = param_1[4] - 1;
    }
    uVar8 = *param_2;
    uVar2 = (ulong)(uVar4 & uVar8 * 0x25);
    puVar7 = puVar11 + uVar2 * 2;
    uVar5 = puVar11[uVar2 * 2];
    if ((uVar8 != uVar5) && (uVar5 != 0xffffffff)) {
      iVar6 = 1;
      puVar9 = (uint *)0x0;
      do {
        if ((puVar9 == (uint *)0x0) && (uVar5 == 0xfffffffe)) {
          puVar9 = puVar7;
        }
        uVar5 = (int)uVar2 + iVar6;
        iVar6 = iVar6 + 1;
        uVar2 = (ulong)(uVar5 & uVar4);
        puVar7 = puVar11 + uVar2 * 2;
        uVar5 = puVar11[uVar2 * 2];
        if (uVar8 == uVar5) goto LAB_0090f684;
        puVar3 = puVar7;
      } while (uVar5 != 0xffffffff);
LAB_0090f6d0:
      puVar7 = puVar9;
      if (puVar7 == (uint *)0x0) {
        uVar2 = (ulong)*param_1;
        goto LAB_0090f588;
      }
    }
  }
LAB_0090f684:
  uVar2 = (ulong)*param_1;
  puVar3 = puVar7;
LAB_0090f588:
  *param_1 = (uint)uVar2 & 1 | ((int)(uVar2 >> 1) + 1) * 2;
  if (*puVar3 != 0xffffffff) {
    param_1[1] = param_1[1] - 1;
  }
  *puVar3 = *param_2;
  puVar3[1] = 0;
  return puVar3;
}

