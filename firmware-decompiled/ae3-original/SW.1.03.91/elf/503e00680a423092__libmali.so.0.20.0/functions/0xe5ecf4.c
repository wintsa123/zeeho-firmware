// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_00e5ecf4
// address: 0xe5ecf4
// body: available
// range: 0xe5ecf4-0xe5edaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00e5ecf4(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  if (param_1 != 0) {
    uVar1 = (int)param_1 >> 0x1f;
    uVar2 = (uVar1 ^ param_1) - uVar1;
    uVar6 = param_2 * 2 - uVar1;
    if (uVar2 < 0x10000) {
      iVar4 = 0x10;
      iVar5 = 0x18;
      uVar3 = uVar2;
    }
    else {
      uVar3 = uVar2 >> 0x10;
      iVar4 = 0;
      iVar5 = 8;
    }
    if (0xff < uVar3) {
      uVar3 = uVar3 >> 8;
      iVar5 = iVar4;
    }
    uVar3 = (uint)(byte)(&DAT_012b4d40)[uVar3] + iVar5;
    uVar2 = uVar2 << (ulong)(uVar3 & 0x1f);
    uVar6 = uVar2 + *(int *)(&DAT_012b4ce0 + (ulong)uVar6 * 4) +
            (*(uint *)(&DAT_012b4d10 + (ulong)uVar6 * 4) & uVar2 >> 8);
    if (uVar6 < uVar2) {
      iVar5 = uVar3 - 0x9e;
      uVar6 = uVar6 >> 1 | 0x80000000;
    }
    else {
      iVar5 = uVar3 - 0x9d;
    }
    iVar5 = uVar1 * -0x80000000 + (uVar6 >> 8) + iVar5 * -0x800000;
  }
  return iVar5;
}

