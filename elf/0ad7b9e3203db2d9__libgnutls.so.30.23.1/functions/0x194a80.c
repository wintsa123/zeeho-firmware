// 功能：功能未能确认；可见对 _gnutls_buffer_append_str 的调用。
// rea decompile_all
// name: FUN_00194a80
// address: 0x194a80
// body: available
// range: 0x194a80-0x194bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x194bcc to 0x15d368 FUN_0015d368 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00194a80(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  long lVar2;
  
  _gnutls_buffer_append_str(param_1,&DAT_00211f03);
  FUN_0015d368(param_1,&DAT_0020aeb6);
  FUN_0015d368(param_1,&DAT_00207c39,param_2[3]);
  FUN_0015d368(param_1,&DAT_00207c39,param_2[2]);
  FUN_0015d368(param_1,&DAT_00207c39,param_2[1]);
  FUN_0015d368(param_1,&DAT_00207c39,*param_2);
  FUN_0015d368(param_1,"-");
  FUN_0015d368(param_1,&DAT_00207c39,param_2[5]);
  FUN_0015d368(param_1,&DAT_00207c39,param_2[4]);
  FUN_0015d368(param_1,"-");
  FUN_0015d368(param_1,&DAT_00207c39,param_2[7]);
  FUN_0015d368(param_1,&DAT_00207c39,param_2[6]);
  FUN_0015d368(param_1,"-");
  FUN_0015d368(param_1,&DAT_00207c39,param_2[8]);
  FUN_0015d368(param_1,&DAT_00207c39,param_2[9]);
  lVar2 = 10;
  FUN_0015d368(param_1,"-");
  do {
    puVar1 = param_2 + lVar2;
    lVar2 = lVar2 + 1;
    FUN_0015d368(param_1,&DAT_00207c39,*puVar1);
  } while (lVar2 != 0x10);
  FUN_0015d368(param_1,&DAT_00211076);
  return;
}

