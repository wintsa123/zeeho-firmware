// 功能：功能未能确认；可见将 0x300c 写入 plVar2 偏移 3 处的操作。
// rea decompile_all
// name: egl_register_gles_blob_cache_callbacks
// address: 0x31a540
// body: available
// range: 0x31a540-0x31a5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31a5b0 to 0x30e3c0 FUN_0030e3c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void egl_register_gles_blob_cache_callbacks(long param_1,long param_2,long param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = (long *)FUN_00316b80();
  if (plVar2 != (long *)0x0) {
    iVar1 = FUN_0030e300(param_1);
    if (iVar1 == 0x3000) {
      if ((((param_2 == 0) || (param_3 == 0)) || (*(long *)(param_1 + 0x1c8) != 0)) ||
         (*(long *)(param_1 + 0x1d0) != 0)) {
        *(undefined4 *)(plVar2 + 3) = 0x300c;
      }
      else {
        *(long *)(param_1 + 0x1c8) = param_2;
        *(long *)(param_1 + 0x1d0) = param_3;
        *(undefined4 *)(plVar2 + 3) = 0x3000;
        if ((*plVar2 != 0) && (lVar3 = *(long *)(*plVar2 + 0x18), lVar3 != 0)) {
          FUN_00262720(lVar3,param_2,param_3);
        }
      }
      FUN_0030e3c0(param_1);
      return;
    }
    *(int *)(plVar2 + 3) = iVar1;
  }
  return;
}

