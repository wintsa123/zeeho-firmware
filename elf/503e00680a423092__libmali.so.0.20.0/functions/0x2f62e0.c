// 功能：功能未能确认；可见调用方 glBlendFunc。
// rea decompile_all
// name: FUN_002f62e0
// address: 0x2f62e0
// body: available
// range: 0x2f62e0-0x2f640b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f630c to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f6368 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f62e0(long param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  
  uVar4 = (uint)param_2;
  if ((((param_2 & 0xffff7cf0) != 0) || ((((uint)(param_2 >> 8) & 3) + 1 >> 1 & 1) != 0)) ||
     (bVar2 = (&DAT_01095db0)[uVar4 >> 4 & 0x10 | uVar4 >> 10 & 0x20 | uVar4 & 0xf], bVar2 == 0x1c))
  {
LAB_002f62f8:
    FUN_002b8d80(param_1,1,0x46);
    return;
  }
  uVar4 = (uint)param_3;
  if ((((param_3 & 0xffff7cf0) != 0) || ((((uint)(param_3 >> 8) & 3) + 1 >> 1 & 1) != 0)) ||
     (bVar3 = (&DAT_01095db0)[uVar4 >> 4 & 0x10 | uVar4 >> 10 & 0x20 | uVar4 & 0xf], bVar3 == 0x1c))
  {
LAB_002f6358:
    FUN_002b8d80(param_1,1,0x47);
    return;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    if ((byte)((bVar2 >> 2) - 5) < 2) goto LAB_002f62f8;
    if ((byte)((bVar3 >> 2) - 5) < 3) goto LAB_002f6358;
  }
  lVar5 = param_1 + 0x40;
  do {
    lVar1 = lVar5 + 0x158;
    FUN_0038dbe0(lVar5,bVar2,bVar3);
    lVar5 = lVar1;
  } while (lVar1 != param_1 + 0x5a0);
  return;
}

