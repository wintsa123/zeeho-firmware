// 功能：功能未能确认；可见对 X509_check_issued、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_00279664
// address: 0x279664
// body: available
// range: 0x279664-0x279723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x279690 to 0x279454 FUN_00279454 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00279664(long param_1,X509 *param_2,X509 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  X509 *a;
  
  if (param_2 == param_3) {
    uVar4 = FUN_00279454(param_2);
    return uVar4;
  }
  iVar1 = X509_check_issued(param_3,param_2);
  if (iVar1 == 0) {
    iVar2 = FUN_00279454(param_2);
    if ((iVar2 != 0) && (uVar4 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x98)), (int)uVar4 == 1))
    {
      return uVar4;
    }
    for (iVar2 = 0; iVar3 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x98)), iVar2 < iVar3;
        iVar2 = iVar2 + 1) {
      a = (X509 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x98),iVar2);
      if ((param_3 == a) || (iVar3 = X509_cmp(a,param_3), iVar3 == 0)) {
        iVar1 = 0x37;
        break;
      }
    }
  }
  return (ulong)(iVar1 == 0);
}

