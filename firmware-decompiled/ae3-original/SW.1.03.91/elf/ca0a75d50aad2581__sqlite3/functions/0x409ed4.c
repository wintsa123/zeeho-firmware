// 功能：功能未能确认；可见对 sqlite3_user_data、sqlite3_value_int 的调用。
// rea decompile_all
// name: FUN_00409ed4
// address: 0x409ed4
// body: available
// range: 0x409ed4-0x40a11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x409f24 to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40a0c4 to 0x4047d0 <EXTERNAL>::sqlite3_result_error_nomem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40a114 to 0x403d10 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00409ed4(undefined8 param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *__assertion;
  long lVar4;
  undefined8 uVar5;
  void *__src;
  uint __line;
  long lVar6;
  void *__dest;
  
  piVar3 = (int *)sqlite3_user_data();
  if (param_2 == 2) {
    iVar1 = sqlite3_value_int(*param_3);
    lVar6 = (long)iVar1;
    if (iVar1 <= *piVar3) {
      switch(piVar3[(long)iVar1 * 10 + 2]) {
      case 1:
        sqlite3_result_int64(param_1,*(undefined8 *)(piVar3 + (long)iVar1 * 10 + 4));
        break;
      case 2:
        sqlite3_result_double(*(undefined8 *)(piVar3 + (long)iVar1 * 10 + 6),param_1);
        break;
      case 3:
        sqlite3_result_text(param_1,*(undefined8 *)(piVar3 + (long)iVar1 * 10 + 10),
                            piVar3[(long)iVar1 * 10 + 9],0xffffffffffffffff);
        break;
      case 4:
        sqlite3_result_blob(param_1,*(undefined8 *)(piVar3 + (long)iVar1 * 10 + 10),
                            piVar3[(long)iVar1 * 10 + 9],0xffffffffffffffff);
      }
      iVar2 = sqlite3_value_type(param_3[1]);
      piVar3[(long)iVar1 * 10 + 2] = iVar2;
      switch(iVar2) {
      case 1:
        uVar5 = sqlite3_value_int64(param_3[1]);
        *(undefined8 *)(piVar3 + (long)iVar1 * 10 + 4) = uVar5;
        break;
      case 2:
        uVar5 = sqlite3_value_double(param_3[1]);
        *(undefined8 *)(piVar3 + lVar6 * 10 + 6) = uVar5;
        break;
      case 3:
      case 4:
        iVar2 = sqlite3_value_bytes(param_3[1]);
        if (piVar3[lVar6 * 10 + 8] < iVar2) {
          lVar4 = sqlite3_realloc(*(undefined8 *)(piVar3 + lVar6 * 10 + 10),iVar2 << 1);
          if (lVar4 == 0) {
            sqlite3_result_error_nomem(param_1);
            return;
          }
          piVar3[lVar6 * 10 + 8] = iVar2 << 1;
          *(long *)(piVar3 + lVar6 * 10 + 10) = lVar4;
        }
        uVar5 = param_3[1];
        piVar3[lVar6 * 10 + 9] = iVar2;
        __dest = *(void **)(piVar3 + lVar6 * 10 + 10);
        if (piVar3[(long)iVar1 * 10 + 2] == 4) {
          __src = (void *)sqlite3_value_blob();
        }
        else {
          __src = (void *)sqlite3_value_text(uVar5);
        }
        memcpy(__dest,__src,(long)iVar2);
        return;
      }
      return;
    }
    __assertion = "iSlot<=p->nSlot";
    __line = 0x1ef1;
  }
  else {
    __assertion = "argc==2";
    __line = 0x1eee;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"shell.c",__line,"idxRemFunc");
}

