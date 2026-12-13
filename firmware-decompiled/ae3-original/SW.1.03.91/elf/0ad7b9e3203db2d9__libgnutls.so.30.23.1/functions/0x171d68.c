// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: gnutls_digest_self_test
// address: 0x171d68
// body: available
// range: 0x171d68-0x171f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_digest_self_test(ulong param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((param_1 & 1) != 0) {
switchD_00171d98_caseD_0:
    iVar1 = FUN_0017144c(2,&PTR_s_abcdefghijklmnopqrstuvwxyz_00278860,1);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
    goto switchD_00171d98_caseD_3;
  }
  switch(param_2) {
  case 0:
  case 2:
    goto switchD_00171d98_caseD_0;
  default:
    if (_gnutls_log_level < 3) {
      return -0x191;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests.c","gnutls_digest_self_test",0x6b1);
    return -0x191;
  case 3:
switchD_00171d98_caseD_3:
    iVar1 = FUN_0017144c(3,&PTR_s_what_do_ya_want_for_nothing__00278820,2);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  case 9:
    iVar1 = FUN_0017144c(9,&PTR_s_The_quick_brown_fox_jumps_over_t_00278800,1);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  case 6:
    iVar1 = FUN_0017144c(6,&PTR_s_abcdbcdecdefdefgefghfghighijhijk_0020ac22_0x70_002787c0,2);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  case 7:
    iVar1 = FUN_0017144c(7,&PTR_s_The_quick_brown_fox_jumps_over_t_002787a0,1);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  case 8:
    iVar1 = FUN_0017144c(8,&PTR_s_abcdefghbcdefghicdefghijdefghijk_00278780,1);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  case 10:
    iVar1 = FUN_0017144c(10,&PTR_DAT_00278760,1);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  case 0xb:
    iVar1 = FUN_0017144c(0xb,&PTR_DAT_00278740,1);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  case 0xc:
    iVar1 = FUN_0017144c(0xc,&PTR_DAT_00278720,1);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  case 0xd:
    iVar1 = FUN_0017144c(0xd,&PTR_DAT_00278700,1);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  case 0xf:
    iVar1 = FUN_0017144c(0xf,&PTR_s_The_quick_brown_fox_jumps_over_t_002786e0,1);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
switchD_00171d98_caseD_11:
    iVar1 = FUN_0017144c(0x11,&PTR_DAT_002786c0,1);
    if (((param_1 & 1) != 0) && (-1 < iVar1)) {
switchD_00171d98_caseD_10:
      iVar1 = FUN_0017144c(0x10,&PTR_DAT_002786a0,1);
      if (((param_1 & 1) != 0) && (0 < iVar1)) {
        iVar1 = 0;
      }
    }
    return iVar1;
  case 0x10:
    goto switchD_00171d98_caseD_10;
  case 0x11:
    goto switchD_00171d98_caseD_11;
  }
}

