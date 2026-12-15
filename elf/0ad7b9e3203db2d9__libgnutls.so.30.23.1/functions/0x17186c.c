// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: gnutls_cipher_self_test
// address: 0x17186c
// body: available
// range: 0x17186c-0x171b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_cipher_self_test(uint param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1 & 1;
  if ((param_1 & 1) != 0) {
switchD_001718a4_caseD_0:
    iVar2 = FUN_00170040(0x13,&DAT_00278ca8,4,param_1);
    if (uVar1 == 0) {
      return iVar2;
    }
    if (iVar2 < 0) {
      return iVar2;
    }
    goto switchD_001718a4_caseD_14;
  }
  switch(param_2) {
  case 0:
  case 0x13:
    goto switchD_001718a4_caseD_0;
  default:
    if (_gnutls_log_level < 3) {
      return -0x191;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests.c","gnutls_cipher_self_test",0x644);
    return -0x191;
  case 0x14:
switchD_001718a4_caseD_14:
    iVar2 = FUN_00170040(0x14,&DAT_00278e28,2,param_1);
    if (uVar1 == 0) {
      return iVar2;
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  case 4:
    iVar2 = FUN_00170f18(4,&PTR_DAT_00278c38,2);
    if (uVar1 == 0) {
      return iVar2;
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  case 9:
    iVar2 = FUN_00170f18(9,&PTR_DAT_00278bc8,2);
    if (uVar1 == 0) {
      return iVar2;
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  case 5:
    iVar2 = FUN_00170f18(5,&PTR_DAT_00278b58,2);
    if (uVar1 == 0) {
      return iVar2;
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  case 3:
    iVar2 = FUN_00170f18(3,&PTR_DAT_00278ae8,2);
    if (uVar1 == 0) {
      return iVar2;
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  case 2:
    iVar2 = FUN_00170f18(2,&PTR_DAT_00278a40,3);
    if (uVar1 == 0) {
      return iVar2;
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  case 10:
    iVar2 = FUN_00170040(10,&DAT_00278f48,3,param_1);
    if (uVar1 == 0) {
      return iVar2;
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  case 0xb:
    iVar2 = FUN_00170040(0xb,&DAT_00278ee8,1,param_1);
    if (uVar1 == 0) {
      return iVar2;
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  case 0x17:
    iVar2 = FUN_00170040(0x17,&DAT_00279068,1,param_1);
    if (uVar1 == 0) {
      return iVar2;
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  case 0x1d:
    iVar2 = FUN_00170f18(0x1d,&PTR_DAT_00278a08,1);
    if (uVar1 == 0) {
      return iVar2;
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  case 0x1e:
    iVar2 = FUN_00170f18(0x1e,&PTR_DAT_002789d0,1);
    if (uVar1 == 0) {
      return iVar2;
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  case 0x1f:
    iVar2 = FUN_00170f18(0x1f,&PTR_DAT_00278998,1);
    if (uVar1 == 0) {
      return iVar2;
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  case 0x19:
    iVar2 = FUN_00170f18(0x19,&PTR_DAT_00278960,1);
    if (uVar1 == 0) {
      return iVar2;
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  case 0x1a:
    iVar2 = FUN_00170f18(0x1a,&PTR_DAT_00278928,1);
    if (uVar1 == 0) {
      return iVar2;
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  case 0x1b:
    iVar2 = FUN_00170f18(0x1b,&PTR_DAT_002788f0,1);
    if (uVar1 == 0) {
      return iVar2;
    }
    if (iVar2 < 0) {
      return iVar2;
    }
switchD_001718a4_caseD_1c:
    iVar2 = FUN_00170f18(0x1c,&PTR_DAT_002788b8,1);
    if ((uVar1 != 0) && (-1 < iVar2)) {
switchD_001718a4_caseD_18:
      iVar2 = FUN_00170f18(0x18,&PTR_DAT_00278880,1);
      if ((uVar1 != 0) && (0 < iVar2)) {
        iVar2 = 0;
      }
    }
    return iVar2;
  case 0x18:
    goto switchD_001718a4_caseD_18;
  case 0x1c:
    goto switchD_001718a4_caseD_1c;
  }
}

