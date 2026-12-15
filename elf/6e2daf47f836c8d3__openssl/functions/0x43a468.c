// 功能：功能未能确认；可见对 SSL_get_servername、SSL_get_servername_type 的调用。
// rea decompile_all
// name: FUN_0043a468
// address: 0x43a468
// body: available
// range: 0x43a468-0x43a4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043a468(SSL *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  
  pcVar3 = SSL_get_servername(param_1,0);
  iVar1 = SSL_get_servername_type(param_1);
  if (iVar1 == -1) {
    BIO_printf(bio_err,"Can\'t use SSL_get_servername\n");
  }
  else {
    iVar1 = SSL_session_reused(param_1);
    if (iVar1 == 0) {
      uVar2 = (uint)(pcVar3 != (char *)0x0);
    }
    else {
      uVar2 = 0;
    }
    *(uint *)(param_3 + 8) = uVar2;
  }
  return 0;
}

