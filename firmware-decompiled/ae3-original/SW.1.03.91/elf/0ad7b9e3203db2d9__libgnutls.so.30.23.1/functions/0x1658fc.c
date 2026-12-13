// 功能：功能未能确认；可见对 __assert_fail、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001658fc
// address: 0x1658fc
// body: available
// range: 0x1658fc-0x165b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1659a8 to 0x1f6098 FUN_001f6098 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x165a8c to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001658fc(int *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == 0) {
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar3 = 0x5b4;
  }
  else {
    if (*param_1 == 0) {
      uVar3 = (*(code *)PTR_FUN_00282cd8)
                        (*(undefined4 *)(param_2 + 0x14),param_4,param_3,
                         *(undefined8 *)(param_1 + 2));
      return uVar3;
    }
    if (*param_1 == 3) {
      if (((*(long *)(param_1 + 4) == 0) && (*(long *)(param_1 + 6) == 0)) &&
         (*(long *)(param_1 + 2) == 0)) {
        if (_gnutls_log_level < 3) {
          return 0xffffffce;
        }
        uVar3 = 0x5c4;
      }
      else {
        cVar2 = FUN_001e5e78(*(undefined4 *)(param_2 + 0x14));
        if (cVar2 == '\0') {
          iVar1 = *(int *)(param_2 + 0x14);
          if (*(long *)(param_1 + 6) != 0) {
            if ((iVar1 == 1) && (param_2 = FUN_001e65fc(0x24), param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("se != NULL","privkey.c",0x5d3,"privkey_sign_raw_data");
            }
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 6);
            goto LAB_00165a94;
          }
          if (iVar1 - 1U < 2 || iVar1 == 4) {
                    /* WARNING: Could not recover jumptable at 0x00165b08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar3 = (**(code **)(param_1 + 2))
                              (param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4);
            return uVar3;
          }
          if (_gnutls_log_level < 3) {
            return 0xffffffce;
          }
          uVar3 = 0x5dd;
        }
        else {
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 4);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
LAB_00165a94:
                    /* WARNING: Could not recover jumptable at 0x00165ab8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar3 = (*UNRECOVERED_JUMPTABLE)
                              (param_1,*(undefined4 *)(param_2 + 0x10),
                               *(undefined8 *)(param_1 + 0x10),0,param_3,param_4);
            return uVar3;
          }
          if (_gnutls_log_level < 3) {
            return 0xffffffce;
          }
          uVar3 = 0x5c8;
        }
      }
    }
    else {
      if (_gnutls_log_level < 3) {
        return 0xffffffce;
      }
      uVar3 = 0x5e3;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","privkey_sign_raw_data",uVar3);
  return 0xffffffce;
}

