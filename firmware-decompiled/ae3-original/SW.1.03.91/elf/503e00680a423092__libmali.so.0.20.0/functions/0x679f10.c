// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00679f10
// address: 0x679f10
// body: available
// range: 0x679f10-0x679faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00679f10(long *param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  
  iVar3 = *param_2;
  if (iVar3 != -1) {
    iVar4 = *(int *)(*param_1 + 0x2c);
    if (iVar3 < iVar4) {
      *param_3 = iVar3 + 1;
      return;
    }
    uVar2 = ((iVar3 - iVar4) + 8U & 0xfffffff8) + iVar4;
    *param_3 = uVar2;
    uVar1 = *param_2 + 1;
    if ((int)uVar1 < (int)uVar2) {
      uVar5 = 1L << (uVar1 & 0x3f) & *(ulong *)(param_1[2] + (ulong)(uVar1 >> 6) * 8);
      while( true ) {
        if (uVar5 == 0) {
          *param_3 = uVar1;
          return;
        }
        uVar1 = uVar1 + 1;
        if (uVar1 == uVar2) break;
        uVar5 = 1L << (uVar1 & 0x3f) & *(ulong *)(param_1[2] + (ulong)(uVar1 >> 6) * 8);
      }
    }
  }
  return;
}

