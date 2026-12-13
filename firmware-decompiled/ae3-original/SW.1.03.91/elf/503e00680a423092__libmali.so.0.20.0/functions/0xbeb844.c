// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00beb844
// address: 0xbeb844
// body: available
// range: 0xbeb844-0xbebacf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00beb844(uint *param_1,ulong *param_2)

{
  code *pcVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  ulong *puVar9;
  ulong uVar10;
  uint *puVar11;
  ulong *local_8;
  
  puVar11 = param_1 + 2;
  if ((*param_1 & 1) == 0) {
    puVar8 = *(uint **)(param_1 + 2);
    if (param_1[4] != 0) {
      uVar5 = param_1[4] - 1;
      goto LAB_00beb864;
    }
    uVar2 = (ulong)*param_1;
    uVar5 = 0;
    puVar3 = (ulong *)0x0;
    iVar7 = (*param_1 >> 1) + 1;
LAB_00beb8b8:
    uVar6 = uVar5 * 3;
  }
  else {
    uVar5 = 3;
    puVar8 = puVar11;
LAB_00beb864:
    uVar4 = *param_2;
    uVar2 = (ulong)(uVar5 & ((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9));
    puVar3 = (ulong *)(puVar8 + uVar2 * 2);
    uVar10 = *(ulong *)(puVar8 + uVar2 * 2);
    if (uVar4 == uVar10) {
      return 0;
    }
    if (uVar10 != 0xfffffffffffffff8) {
      iVar7 = 1;
      puVar9 = (ulong *)0x0;
      do {
        if ((puVar9 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar9 = puVar3;
        }
        uVar6 = (int)uVar2 + iVar7;
        iVar7 = iVar7 + 1;
        uVar2 = (ulong)(uVar6 & uVar5);
        puVar3 = (ulong *)(puVar8 + uVar2 * 2);
        uVar10 = *(ulong *)(puVar8 + uVar2 * 2);
        if (uVar4 == uVar10) {
          return 0;
        }
      } while (uVar10 != 0xfffffffffffffff8);
      if (puVar9 != (ulong *)0x0) {
        puVar3 = puVar9;
      }
    }
    uVar2 = (ulong)*param_1;
    iVar7 = (*param_1 >> 1) + 1;
    if ((*param_1 & 1) == 0) {
      uVar5 = param_1[4];
      goto LAB_00beb8b8;
    }
    uVar6 = 0xc;
    uVar5 = 4;
  }
  if ((uint)(iVar7 * 4) < uVar6) {
    if (uVar5 >> 3 < (uVar5 - param_1[1]) - iVar7) goto LAB_00beb8e8;
    FUN_00beb444(param_1,uVar5);
    FUN_00be994c(param_1,param_2,&local_8);
  }
  else {
    FUN_00beb444(param_1,uVar5 * 2);
    uVar5 = 3;
    if ((*param_1 & 1) == 0) {
      puVar11 = *(uint **)(param_1 + 2);
      if (param_1[4] == 0) {
        *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xbeb9d8);
        (*pcVar1)();
      }
      uVar5 = param_1[4] - 1;
    }
    uVar4 = *param_2;
    uVar2 = (ulong)(uVar5 & ((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9));
    puVar3 = (ulong *)(puVar11 + uVar2 * 2);
    uVar10 = *(ulong *)(puVar11 + uVar2 * 2);
    local_8 = puVar3;
    if ((uVar4 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
      iVar7 = 1;
      puVar9 = (ulong *)0x0;
      do {
        if ((puVar9 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar9 = puVar3;
        }
        uVar6 = (int)uVar2 + iVar7;
        iVar7 = iVar7 + 1;
        uVar2 = (ulong)(uVar6 & uVar5);
        puVar3 = (ulong *)(puVar11 + uVar2 * 2);
        uVar10 = *(ulong *)(puVar11 + uVar2 * 2);
        local_8 = puVar3;
        if (uVar4 == uVar10) goto LAB_00beb9f8;
      } while (uVar10 != 0xfffffffffffffff8);
      local_8 = puVar9;
      if (puVar9 == (ulong *)0x0) {
        uVar2 = (ulong)*param_1;
        goto LAB_00beb8e8;
      }
    }
  }
LAB_00beb9f8:
  puVar3 = local_8;
  uVar2 = (ulong)*param_1;
LAB_00beb8e8:
  *param_1 = (uint)uVar2 & 1 | ((int)(uVar2 >> 1) + 1) * 2;
  if (*puVar3 != 0xfffffffffffffff8) {
    param_1[1] = param_1[1] - 1;
  }
  *puVar3 = *param_2;
  uVar5 = param_1[0xc];
  if (param_1[0xd] <= uVar5) {
    FUN_00ffe354(param_1 + 10,param_1 + 0xe,0,8);
    uVar5 = param_1[0xc];
  }
  *(ulong *)(*(long *)(param_1 + 10) + (ulong)uVar5 * 8) = *param_2;
  param_1[0xc] = param_1[0xc] + 1;
  return 1;
}

