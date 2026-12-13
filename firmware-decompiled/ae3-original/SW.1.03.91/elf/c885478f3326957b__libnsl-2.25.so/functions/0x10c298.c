// 功能：功能未能确认；可见对 nis_local_host、calloc 的调用。
// rea decompile_all
// name: __nis_finddirectory
// address: 0x10c298
// body: available
// range: 0x10c298-0x10c317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


fd_result * __nis_finddirectory(directory_obj *param_1,const_nis_name param_2)

{
  nis_error nVar1;
  fd_result *pfVar2;
  const_nis_name local_10;
  nis_name local_8;
  
  local_10 = param_2;
  local_8 = nis_local_host();
  pfVar2 = calloc(1,0x30);
  if (pfVar2 != (fd_result *)0x0) {
    nVar1 = FUN_00108bf0((param_1->do_servers).do_servers_val,(param_1->do_servers).do_servers_len,
                         0xc,FUN_0010b1a8,&local_10,FUN_0010b1f0,pfVar2,0x30000,0);
    if (nVar1 != NIS_SUCCESS) {
      pfVar2->status = nVar1;
    }
  }
  return pfVar2;
}

