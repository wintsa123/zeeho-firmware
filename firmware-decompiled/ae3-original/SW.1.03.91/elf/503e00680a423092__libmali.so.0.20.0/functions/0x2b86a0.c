// 功能：功能未能确认；检查条件 param_3 < 0。
// rea decompile_all
// name: FUN_002b86a0
// address: 0x2b86a0
// body: available
// range: 0x2b86a0-0x2b878b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b8750 to 0x2c0c20 FUN_002c0c20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8770 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b86a0(long param_1,undefined8 param_2,int param_3,long param_4)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  
  if (param_3 < 0) {
    if (param_4 != 0) {
      lVar3 = FUN_0053e920(param_4,0x100);
      uVar2 = lVar3 + 1;
      goto LAB_002b86c8;
    }
  }
  else {
    uVar2 = (ulong)(param_3 + 1);
LAB_002b86c8:
    if (0x100 < uVar2) {
      FUN_002b8d80(param_1,2,0xfc);
      return;
    }
    iVar1 = (int)uVar2;
    if ((0 < iVar1) && (param_4 != 0)) {
      lVar3 = FUN_003a45c0(*(undefined8 *)(param_1 + 8),(long)iVar1);
      if (lVar3 != 0) {
        FUN_0053e980(lVar3,(long)(iVar1 + -1),param_4);
        *(undefined1 *)(lVar3 + iVar1 + -1) = 0;
        goto LAB_002b8730;
      }
      FUN_002b8d80(param_1,6,1);
    }
  }
  lVar3 = 0;
LAB_002b8730:
  FUN_002c0c20(param_1,param_2,lVar3,FUN_002b61a0);
  return;
}

