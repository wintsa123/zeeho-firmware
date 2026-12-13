// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_0020ac00
// address: 0x20ac00
// body: available
// range: 0x20ac00-0x20acab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0020ac00(undefined4 param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)param_2;
  switch(param_1) {
  case 1:
    iVar1 = (int)(1L << ((ulong)(uVar2 - 1) & 0x3f)) + -1;
    break;
  case 2:
  case 4:
    iVar1 = 1;
    break;
  case 3:
    iVar1 = -1;
    if (uVar2 < 0x20) {
      iVar1 = (int)(1L << (param_2 & 0x3f)) + -1;
    }
    break;
  default:
    iVar1 = -1;
    break;
  case 6:
    iVar1 = -1;
    if (uVar2 - 10 < 0x17) {
      iVar1 = *(int *)(&DAT_011a4910 + (ulong)(uVar2 - 10) * 4);
    }
    break;
  case 9:
  case 10:
    if (uVar2 < 0x20) {
      iVar1 = (int)(1L << (param_2 & 0x3f)) - (int)(1L << (param_3 & 0x3f));
    }
    else {
      iVar1 = -1 << (ulong)((uint)param_3 & 0x1f);
    }
  }
  return iVar1;
}

