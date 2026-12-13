// 功能：功能未能确认；可见对 _gnutls_log、__assert_fail 的调用。
// rea decompile_all
// name: gnutls_buffer_append_data
// address: 0x15ce48
// body: available
// range: 0x15ce48-0x15cf9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15cf24 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_buffer_append_data(long *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  
  lVar4 = *param_1;
  if ((param_1[1] != 0) && (lVar4 == 0)) {
    uVar6 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar5 = 0x77;
LAB_0015ce94:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","str.c","gnutls_buffer_append_data",uVar5);
    return uVar6;
  }
  if (param_3 == 0) {
    return 0;
  }
  lVar7 = param_1[1] - lVar4;
  uVar3 = param_1[2];
  uVar1 = param_3 + param_1[3];
  if (uVar3 < uVar1) {
    uVar2 = param_3;
    if (param_3 < 0x400) {
      uVar2 = 0x400;
    }
    if (uVar3 < 0x400) {
      uVar3 = 0x400;
    }
    lVar4 = FUN_00159fd4(lVar4,uVar2 + uVar3);
    *param_1 = lVar4;
    if (lVar4 == 0) {
      uVar6 = 0xffffffe7;
      if (_gnutls_log_level < 3) {
        return 0xffffffe7;
      }
      uVar5 = 0x8d;
      goto LAB_0015ce94;
    }
    param_1[1] = lVar4 + lVar7;
    param_1[2] = uVar2 + uVar3;
  }
  else if (uVar1 < uVar3 - lVar7) goto LAB_0015cefc;
  FUN_0015cc84(param_1);
LAB_0015cefc:
  if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("dest->data != NULL","str.c",0x95,"gnutls_buffer_append_data");
  }
  memcpy((void *)(param_1[1] + param_1[3]),param_2,param_3);
  param_1[3] = uVar1;
  return 0;
}

