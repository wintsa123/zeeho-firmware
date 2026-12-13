// 功能：功能未能确认；可见对 __assert_fail、sqlite3_value_type 的调用。
// rea decompile_all
// name: FUN_0040e154
// address: 0x40e154
// body: available
// range: 0x40e154-0x40e26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40e190 to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040e154(undefined8 param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  ulong local_8;
  
  if (param_2 != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("argc==1","shell.c",0x185f,"sqlarCompressFunc");
  }
  iVar1 = sqlite3_value_type(*param_3);
  if (iVar1 == 4) {
    uVar2 = sqlite3_value_blob(*param_3);
    iVar1 = sqlite3_value_bytes(*param_3);
    uVar4 = (ulong)iVar1;
    local_8 = compressBound(uVar4);
    lVar3 = sqlite3_malloc();
    if (lVar3 == 0) {
      sqlite3_result_error_nomem(param_1);
    }
    else {
      iVar1 = compress(lVar3,&local_8,uVar2,uVar4);
      if (iVar1 == 0) {
        if (local_8 < uVar4) {
          sqlite3_result_blob(param_1,lVar3,local_8,0xffffffffffffffff);
        }
        else {
          sqlite3_result_value(param_1,*param_3);
        }
      }
      else {
        sqlite3_result_error(param_1,"error in compress()",0xffffffff);
      }
      sqlite3_free(lVar3);
    }
  }
  else {
    sqlite3_result_value(param_1,*param_3);
  }
  return;
}

