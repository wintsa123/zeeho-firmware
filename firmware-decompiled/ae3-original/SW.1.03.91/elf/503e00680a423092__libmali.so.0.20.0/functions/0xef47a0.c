// 功能：功能未能确认；函数体调用了 FUN_00ef1b74、FUN_00ef4498。
// rea decompile_all
// name: FUN_00ef47a0
// address: 0xef47a0
// body: available
// range: 0xef47a0-0xef488b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xef4888 to 0xef22dc FUN_00ef22dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ef47a0(long *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = param_1 + -(ulong)*(uint *)(param_1 + 1);
  if (param_1 != plVar2) {
    if (param_1 == (long *)0x0) {
      do {
        lVar3 = *plVar2;
        if (lVar3 != 0) {
          FUN_00ef1b74(plVar2,lVar3);
          *plVar2 = lVar3;
          FUN_00ef4498(plVar2,lVar3,2);
        }
        plVar2 = plVar2 + 1;
      } while (plVar2 != (long *)0x0);
      bRam0000000000000001 = bRam0000000000000001 & 0x80;
      FUN_00ef0cbc(0);
      iVar1 = _DAT_0000000c;
      goto joined_r0x00ef4874;
    }
    do {
      lVar3 = *plVar2;
      if (lVar3 != 0) {
        FUN_00ef1b74(plVar2,lVar3);
        *plVar2 = lVar3;
        FUN_00ef4498(plVar2,lVar3,(ulong)param_1 | 2);
      }
      plVar2 = plVar2 + 1;
    } while (param_1 != plVar2);
  }
  *(byte *)((long)param_1 + 1) = *(byte *)((long)param_1 + 1) & 0x80;
  FUN_00ef0cbc(param_1);
  iVar1 = *(int *)((long)param_1 + 0xc);
joined_r0x00ef4874:
  if (iVar1 == 0) {
    FUN_00ef22dc(param_1);
    return;
  }
  return;
}

