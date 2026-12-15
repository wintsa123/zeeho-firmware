// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_00ff21f8
// address: 0xff21f8
// body: available
// range: 0xff21f8-0xff232f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff21f8(long *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  
  uVar3 = param_2 - 1;
  uVar9 = (ulong)uVar3;
  lVar6 = *param_1;
  if (uVar3 == 0) {
    uVar5 = 0;
    lVar8 = 0;
    iVar4 = *(int *)(lVar6 + 0xc);
  }
  else {
    lVar8 = uVar9 * 0x10;
    lVar7 = lVar6 + lVar8;
    if (*(int *)(lVar7 + 0xc) != *(int *)(lVar7 + 8) + -1) {
      iVar4 = *(int *)(lVar7 + 0xc) + 1;
      *(int *)(lVar7 + 0xc) = iVar4;
      lVar7 = *param_1;
      lVar6 = lVar7 + lVar8;
      uVar5 = uVar3;
      if (iVar4 == *(int *)(lVar6 + 8)) {
        return;
      }
      goto LAB_00ff2280;
    }
    do {
      uVar5 = (int)uVar9 - 1;
      uVar9 = (ulong)uVar5;
      lVar8 = uVar9 * 0x10;
      lVar7 = lVar6 + lVar8;
      if (uVar5 == 0) {
        iVar4 = *(int *)(lVar6 + 0xc);
        lVar8 = 0;
        goto LAB_00ff2264;
      }
      iVar4 = *(int *)(lVar7 + 0xc);
    } while (iVar4 == *(int *)(lVar7 + 8) + -1);
    lVar6 = lVar7;
  }
LAB_00ff2264:
  *(int *)(lVar6 + 0xc) = iVar4 + 1;
  lVar7 = *param_1;
  lVar6 = lVar7 + lVar8;
  if (iVar4 + 1 == *(int *)(lVar6 + 8)) {
    return;
  }
LAB_00ff2280:
  uVar1 = uVar5 + 1;
  uVar9 = *(ulong *)(*(long *)(lVar7 + lVar8) + (ulong)*(uint *)(lVar6 + 0xc) * 8);
  uVar2 = uVar1;
  if (param_2 != uVar1) {
    while( true ) {
      lVar6 = lVar7 + (ulong)uVar2 * 0x10;
      *(ulong **)(lVar7 + (ulong)uVar2 * 0x10) = (ulong *)(uVar9 & 0xffffffffffffffc0);
      *(uint *)(lVar6 + 8) = ((uint)uVar9 & 0x3f) + 1;
      *(undefined4 *)(lVar6 + 0xc) = 0;
      uVar9 = *(ulong *)(uVar9 & 0xffffffffffffffc0);
      if (uVar2 + 1 == param_2) break;
      lVar7 = *param_1;
      uVar2 = uVar2 + 1;
    }
    lVar7 = *param_1;
    uVar1 = (uVar3 + uVar1) - uVar5;
  }
  lVar6 = lVar7 + (ulong)uVar1 * 0x10;
  *(ulong *)(lVar7 + (ulong)uVar1 * 0x10) = uVar9 & 0xffffffffffffffc0;
  *(uint *)(lVar6 + 8) = ((uint)uVar9 & 0x3f) + 1;
  *(undefined4 *)(lVar6 + 0xc) = 0;
  return;
}

