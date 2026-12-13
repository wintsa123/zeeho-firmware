// 功能：功能未能确认；可见对 __nss_lookup_function 的调用。
// rea decompile_all
// name: __nss_lookup
// address: 0x1e8c28
// body: available
// range: 0x1e8c28-0x1e8d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 __nss_lookup(long *param_1,undefined8 param_2,long param_3,long *param_4)

{
  undefined4 uVar1;
  long lVar2;
  
  lVar2 = __nss_lookup_function(*param_1);
  *param_4 = lVar2;
  if (lVar2 == 0 && param_3 != 0) goto LAB_001e8ca8;
  do {
    if (lVar2 != 0) {
      return 0;
    }
    while( true ) {
      lVar2 = *(long *)*param_1;
      if (*(int *)(*param_1 + 0xc) != 0) {
        uVar1 = 0xffffffff;
        if (lVar2 == 0) {
          uVar1 = 1;
        }
        return uVar1;
      }
      if (lVar2 == 0) {
        return 1;
      }
      *param_1 = lVar2;
      lVar2 = __nss_lookup_function(lVar2,param_2);
      *param_4 = lVar2;
      if (lVar2 != 0 || param_3 == 0) break;
LAB_001e8ca8:
      lVar2 = __nss_lookup_function(*param_1,param_3);
      *param_4 = lVar2;
      if (lVar2 != 0) {
        return 0;
      }
    }
  } while( true );
}

