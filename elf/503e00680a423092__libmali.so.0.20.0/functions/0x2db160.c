// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x5b8 处的操作。
// rea decompile_all
// name: FUN_002db160
// address: 0x2db160
// body: available
// range: 0x2db160-0x2db207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2db1ec to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2db1f8 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2db204 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002db160(long param_1,uint param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  
  lVar5 = *(long *)(param_1 + 0x79c0);
  if (*(int *)(lVar5 + 0x10) == 0) {
    FUN_002b8d80(param_1,3,0x100);
    return;
  }
  if (0xf < param_2) {
    FUN_002b8d80(param_1,2,0x101);
    return;
  }
  if (0xf < param_3) {
    FUN_002b8d80(param_1,2,0x102);
    return;
  }
  lVar4 = lVar5 + (ulong)param_2 * 0x28;
  uVar6 = (uint)*(byte *)(lVar4 + 0x331);
  if (uVar6 != param_3) {
    uVar3 = 1 << (ulong)(param_2 & 0x1f);
    lVar1 = lVar5 + (long)(int)uVar6 * 0x30;
    lVar2 = lVar5 + (ulong)param_3 * 0x30;
    *(uint *)(lVar1 + 0x50) = *(uint *)(lVar1 + 0x50) & (uVar3 ^ 0xffffffff);
    *(uint *)(lVar2 + 0x50) = *(uint *)(lVar2 + 0x50) | uVar3;
    *(char *)(lVar4 + 0x331) = (char)param_3;
    *(undefined1 *)(lVar5 + 0x5b8) = 0;
  }
  return;
}

