// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_003b1820
// address: 0x3b1820
// body: available
// range: 0x3b1820-0x3b1a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b1820(long param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  uVar4 = *(ushort *)(param_1 + 0x24);
  iVar9 = 1;
  uVar3 = *(uint *)(param_1 + 0x20);
  uVar1 = uVar4 & 0x1f;
  uVar5 = *(ushort *)(param_1 + 0x26);
  uVar10 = uVar4 >> 5 & 0x1f;
  uVar2 = uVar5 & 0x3f;
  uVar7 = uVar5 >> 6 & 0x3f;
  if (param_3 != 0) {
    if ((param_3 < uVar1) &&
       (((1 << (ulong)(uVar1 - param_3 & 0x1f)) + -1 << (ulong)(param_3 & 0x1f) & uVar3) != 0)) {
      iVar9 = 1 << (ulong)(param_3 & 0x1f);
    }
    else {
      iVar9 = ((1 << (ulong)uVar1) - 1U & uVar3) + 1;
    }
  }
  iVar8 = 1;
  uVar6 = (uint)(uVar4 >> 10);
  if (uVar4 >> 10 < param_3) {
    if ((param_3 < uVar2) &&
       (((1 << (ulong)(uVar2 - param_3 & 0x1f)) + -1 << (ulong)(param_3 & 0x1f) & uVar3) != 0)) {
      iVar8 = 1 << (ulong)(param_3 - uVar6 & 0x1f);
    }
    else {
      iVar8 = ((1 << (ulong)(uVar2 - uVar6 & 0x1f)) - 1U & uVar3 >> (ulong)(uVar6 & 0x1f)) + 1;
    }
  }
  *param_2 = iVar8 * iVar9;
  iVar9 = 1;
  if (uVar1 < param_3) {
    if ((param_3 < uVar10) &&
       (((1 << (ulong)(uVar10 - param_3 & 0x1f)) + -1 << (ulong)(param_3 & 0x1f) & uVar3) != 0)) {
      iVar9 = 1 << (ulong)(param_3 - uVar1 & 0x1f);
    }
    else {
      iVar9 = ((1 << (ulong)(uVar10 - uVar1 & 0x1f)) - 1U & uVar3 >> (ulong)uVar1) + 1;
    }
  }
  iVar8 = 1;
  if (uVar2 < param_3) {
    if ((param_3 < uVar7) &&
       (((1 << (ulong)(uVar7 - param_3 & 0x1f)) + -1 << (ulong)(param_3 & 0x1f) & uVar3) != 0)) {
      iVar8 = 1 << (ulong)(param_3 - uVar2 & 0x1f);
    }
    else {
      iVar8 = ((1 << (ulong)(uVar7 - uVar2 & 0x1f)) - 1U & uVar3 >> (ulong)(uVar5 & 0x1f)) + 1;
    }
  }
  param_2[1] = iVar8 * iVar9;
  iVar9 = 1;
  if (uVar10 < param_3) {
    if ((param_3 < uVar6) &&
       (((1 << (ulong)(uVar6 - param_3 & 0x1f)) + -1 << (ulong)(param_3 & 0x1f) & uVar3) != 0)) {
      iVar9 = 1 << (ulong)(param_3 - uVar10 & 0x1f);
    }
    else {
      iVar9 = ((1 << (ulong)(uVar6 - uVar10 & 0x1f)) - 1U & uVar3 >> (ulong)(uVar4 >> 5 & 0x1f)) + 1
      ;
    }
  }
  iVar8 = 1;
  if (uVar7 < param_3) {
    if ((param_3 < 0x20) &&
       (((1 << (ulong)(0x20 - param_3 & 0x1f)) + -1 << (ulong)(param_3 & 0x1f) & uVar3) != 0)) {
      param_2[2] = (1 << (ulong)(param_3 - uVar7 & 0x1f)) * iVar9;
      return;
    }
    iVar8 = ((1 << (ulong)(0x20 - uVar7 & 0x1f)) - 1U & uVar3 >> (ulong)(uVar5 >> 6 & 0x1f)) + 1;
  }
  param_2[2] = iVar8 * iVar9;
  return;
}

