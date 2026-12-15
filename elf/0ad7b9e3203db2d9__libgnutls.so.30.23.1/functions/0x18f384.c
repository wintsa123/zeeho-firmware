// 功能：功能未能确认；可见对 __assert_fail、memcpy 的调用。
// rea decompile_all
// name: FUN_0018f384
// address: 0x18f384
// body: available
// range: 0x18f384-0x18f507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18f4d8 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018f384(undefined8 param_1,undefined8 param_2,undefined1 *param_3,ulong *param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined8 uVar2;
  ulong __n;
  void *local_10;
  uint local_8;
  
  local_10 = (void *)0x0;
  local_8 = 0;
  if (param_4 == (ulong *)0x0) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar2 = 0x10d;
  }
  else {
    if ((*param_4 == 0) || (param_3 == (undefined1 *)0x0)) {
      *param_4 = 0;
    }
    else {
      *param_3 = 0;
    }
    iVar1 = FUN_0018f194(param_1,param_2,&local_10,param_5);
    if (-1 < iVar1) {
      if (local_8 < (uint)*param_4) {
        if (local_10 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("dn.data != NULL","dn.c",0x121,"_gnutls_x509_parse_dn");
        }
        if (param_3 == (undefined1 *)0x0) {
          __n = (ulong)(local_8 + 1);
        }
        else {
          __n = (ulong)local_8;
          memcpy(param_3,local_10,__n);
          param_3[__n] = 0;
        }
        *param_4 = __n;
        iVar1 = 0;
      }
      else {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_parse_dn",0x11b);
        }
        iVar1 = -0x33;
        *param_4 = (ulong)(local_8 + 1);
      }
      FUN_0018ec58(&local_10);
      return iVar1;
    }
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar2 = 0x118;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_parse_dn",uVar2);
  return iVar1;
}

