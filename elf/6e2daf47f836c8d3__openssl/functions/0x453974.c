// 功能：功能未能确认；可见对 X509_check_host、BIO_printf 的调用。
// rea decompile_all
// name: FUN_00453974
// address: 0x453974
// body: available
// range: 0x453974-0x453a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x453a78 to 0x419830 <EXTERNAL>::BIO_printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * FUN_00453974(BIO *param_1,long param_2,char *param_3,char *param_4,char *param_5)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  BIO *pBVar4;
  
  if (param_2 == 0) {
    return param_1;
  }
  pBVar4 = param_1;
  if (param_3 != (char *)0x0) {
    iVar2 = X509_check_host(param_2,param_3,0,0,0);
    pcVar1 = "";
    if (iVar2 != 1) {
      pcVar1 = " NOT";
    }
    uVar3 = BIO_printf(param_1,"Hostname %s does%s match certificate\n",param_3,pcVar1);
    pBVar4 = (BIO *)(ulong)uVar3;
  }
  if (param_4 != (char *)0x0) {
    iVar2 = X509_check_email(param_2,param_4,0,0);
    pcVar1 = "";
    if (iVar2 == 0) {
      pcVar1 = " NOT";
    }
    uVar3 = BIO_printf(param_1,"Email %s does%s match certificate\n",param_4,pcVar1);
    pBVar4 = (BIO *)(ulong)uVar3;
  }
  if (param_5 == (char *)0x0) {
    return pBVar4;
  }
  iVar2 = X509_check_ip_asc(param_2,param_5,0);
  pcVar1 = "";
  if (iVar2 == 0) {
    pcVar1 = " NOT";
  }
  uVar3 = BIO_printf(param_1,"IP %s does%s match certificate\n",param_5,pcVar1);
  return (BIO *)(ulong)uVar3;
}

