// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_00e5edb0
// address: 0xe5edb0
// body: available
// range: 0xe5edb0-0xe5ee83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e5edb0(ulong param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  
  lVar6 = 0;
  if (param_1 != 0) {
    uVar8 = (long)param_1 >> 0x3f;
    uVar3 = (uVar8 ^ param_1) - uVar8;
    uVar2 = param_2 * 2 - (int)((long)param_1 >> 0x3f);
    if (uVar3 < 0x100000000) {
      iVar9 = 0x28;
      iVar7 = 0x38;
      uVar5 = uVar3;
    }
    else {
      uVar5 = uVar3 >> 0x20;
      iVar9 = 8;
      iVar7 = 0x18;
    }
    uVar4 = uVar5 & 0xffffffff;
    if (0xffff < uVar5) {
      uVar4 = uVar5 >> 0x10 & 0xffff;
      iVar7 = iVar9;
    }
    if (0xff < (uint)uVar4) {
      uVar4 = uVar4 >> 8;
      iVar7 = iVar7 + -8;
    }
    uVar1 = (uint)(byte)(&DAT_012b4d40)[uVar4] + iVar7;
    uVar3 = uVar3 << ((ulong)uVar1 & 0x3f);
    uVar5 = uVar3 + *(long *)(&DAT_012b54f0 + (ulong)uVar2 * 8) +
            (*(ulong *)(&DAT_012b4340 + (ulong)uVar2 * 8) & uVar3 >> 0xb);
    if (uVar5 < uVar3) {
      uVar1 = uVar1 - 0x43e;
      uVar5 = uVar5 >> 1 | 0x8000000000000000;
    }
    else {
      uVar1 = uVar1 - 0x43d;
    }
    lVar6 = ((uVar8 << 0x3f) + (uVar5 >> 0xb)) - ((ulong)uVar1 << 0x34);
  }
  return lVar6;
}

