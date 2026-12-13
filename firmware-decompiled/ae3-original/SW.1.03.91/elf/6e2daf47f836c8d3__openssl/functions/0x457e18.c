// 功能：功能未能确认；可见对 SSL_alert_type_string_long、SSL_alert_desc_string_long 的调用。
// rea decompile_all
// name: FUN_00457e18
// address: 0x457e18
// body: available
// range: 0x457e18-0x457f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x457e7c to 0x419830 <EXTERNAL>::BIO_printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x457eec to 0x419830 <EXTERNAL>::BIO_printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SSL * FUN_00457e18(SSL *param_1,uint param_2,int param_3)

{
  BIO *param0;
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  param0 = bio_err;
  if ((param_2 >> 0xc & 1) == 0) {
    pcVar4 = "SSL_accept";
    if ((param_2 & 0x2000) == 0) {
      pcVar4 = "undefined";
    }
  }
  else {
    pcVar4 = "SSL_connect";
  }
  if ((param_2 & 1) == 0) {
    if ((param_2 >> 0xe & 1) != 0) {
      pcVar4 = "read";
      if ((param_2 & 4) == 0) {
        pcVar4 = "write";
      }
      pcVar2 = SSL_alert_type_string_long(param_3);
      pcVar3 = SSL_alert_desc_string_long(param_3);
      uVar1 = BIO_printf(param0,"SSL3 alert %s:%s:%s\n",pcVar4,pcVar2,pcVar3);
      return (SSL *)(ulong)uVar1;
    }
    if ((param_2 >> 1 & 1) == 0) {
      return param_1;
    }
    if (param_3 == 0) {
      pcVar2 = SSL_state_string_long(param_1);
      pcVar3 = "%s:failed in %s\n";
    }
    else {
      if (-1 < param_3) {
        return param_1;
      }
      pcVar2 = SSL_state_string_long(param_1);
      pcVar3 = "%s:error in %s\n";
    }
  }
  else {
    pcVar2 = SSL_state_string_long(param_1);
    pcVar3 = "%s:%s\n";
  }
  uVar1 = BIO_printf(param0,pcVar3,pcVar4,pcVar2);
  return (SSL *)(ulong)uVar1;
}

