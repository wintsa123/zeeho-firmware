// 功能：功能未能确认；可见对 gettimeofday、SSL_get_rbio 的调用。
// rea decompile_all
// name: FUN_0011f214
// address: 0x11f214
// body: available
// range: 0x11f214-0x11f2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11f2c4 to 0x11dec0 <EXTERNAL>::BIO_ctrl (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f214(SSL *param_1)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  BIO *bp;
  char *pcVar4;
  X509_VERIFY_PARAM *pXVar5;
  
  pXVar5 = param_1->param;
  if ((pXVar5[9].name == (char *)0x0) && (pXVar5[9].check_time == 0)) {
    if ((code *)pXVar5[9].flags == (code *)0x0) {
      uVar3 = 1000000;
    }
    else {
      uVar3 = (*(code *)pXVar5[9].flags)();
    }
    *(undefined4 *)&pXVar5[9].inh_flags = uVar3;
  }
  gettimeofday((timeval *)(param_1->param + 9),(__timezone_ptr_t)0x0);
  pXVar5 = param_1->param;
  uVar2 = (uint)pXVar5[9].inh_flags;
  pcVar4 = pXVar5[9].name;
  lVar1 = (ulong)(uVar2 % 1000000) + pXVar5[9].check_time;
  pXVar5[9].name = pcVar4 + uVar2 / 1000000;
  pXVar5[9].check_time = lVar1;
  if (999999 < lVar1) {
    pXVar5[9].name = pcVar4 + uVar2 / 1000000 + 1;
    pXVar5[9].check_time = lVar1 + -1000000;
  }
  bp = SSL_get_rbio(param_1);
  BIO_ctrl(bp,0x2d,0,param_1->param + 9);
  return;
}

