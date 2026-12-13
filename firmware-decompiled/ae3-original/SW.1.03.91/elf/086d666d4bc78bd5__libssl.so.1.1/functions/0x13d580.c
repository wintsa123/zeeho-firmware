// 功能：功能未能确认；可见对 SSL_get_srtp_profiles、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_0013d580
// address: 0x13d580
// body: available
// range: 0x13d580-0x13d6a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013d580(SSL *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  stack_st_SRTP_PROTECTION_PROFILE *psVar4;
  long lVar5;
  undefined8 uVar6;
  
  psVar4 = SSL_get_srtp_profiles(param_1);
  if (psVar4 == (stack_st_SRTP_PROTECTION_PROFILE *)0x0) {
    uVar6 = 2;
  }
  else {
    iVar1 = FUN_00120b44(param_2,0xe,2);
    if (((iVar1 == 0) || (iVar1 = FUN_00120a08(param_2,2), iVar1 == 0)) ||
       (iVar1 = FUN_00120a08(param_2,2), iVar1 == 0)) {
      uVar6 = 0x1ac;
    }
    else {
      iVar2 = OPENSSL_sk_num(psVar4);
      for (iVar1 = 0; iVar1 < iVar2; iVar1 = iVar1 + 1) {
        lVar5 = OPENSSL_sk_value(psVar4,iVar1);
        if ((lVar5 == 0) || (iVar3 = FUN_00120b44(param_2,*(undefined4 *)(lVar5 + 8),2), iVar3 == 0)
           ) {
          uVar6 = 0x1b7;
          goto LAB_0013d5c0;
        }
      }
      iVar1 = FUN_00120668(param_2);
      if (((iVar1 != 0) && (iVar1 = FUN_00120b44(param_2,0,1), iVar1 != 0)) &&
         (iVar1 = FUN_00120668(param_2), iVar1 != 0)) {
        return 1;
      }
      uVar6 = 0x1c0;
    }
LAB_0013d5c0:
    FUN_0014345c(param_1,0x50,0x1e2,0x44,"ssl/statem/extensions_clnt.c",uVar6);
    uVar6 = 0;
  }
  return uVar6;
}

