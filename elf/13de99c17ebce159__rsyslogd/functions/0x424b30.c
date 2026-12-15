// 功能：功能未能确认；可见对 rsCStrSzStrCmp、dbgprintf 的调用。
// rea decompile_all
// name: objDeserializeWithMethods
// address: 0x424b30
// body: available
// range: 0x424b30-0x424c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int objDeserializeWithMethods
              (undefined8 *param_1,undefined8 param_2,int param_3,undefined8 param_4,code *param_5,
              undefined8 param_6,code *param_7,code *param_8,code *param_9)

{
  int iVar1;
  undefined4 local_14;
  void *local_10;
  long local_8;
  
  local_14 = 0;
  local_10 = (void *)0x0;
  local_8 = 0;
  do {
    iVar1 = FUN_00423714(&DAT_0045c3e0,&local_8,&local_14,param_4);
    if (iVar1 == 0) {
      iVar1 = rsCStrSzStrCmp(local_8,param_2,(long)param_3);
      if (iVar1 == 0) {
        iVar1 = (*param_7)(&local_10);
        if ((((iVar1 == 0) && (iVar1 = (*param_9)(local_10,param_4), iVar1 == 0)) &&
            (iVar1 = FUN_0042344c(param_4), iVar1 == 0)) &&
           (((param_5 == (code *)0x0 || (iVar1 = (*param_5)(local_10,param_6), iVar1 == 0)) &&
            ((param_8 == (code *)0x0 || (iVar1 = (*param_8)(local_10), iVar1 == 0)))))) {
          iVar1 = 0;
          *param_1 = local_10;
          goto LAB_00424c24;
        }
      }
      else {
        iVar1 = -0x7ec;
      }
      break;
    }
    dbgprintf("objDeserialize error %d during header processing - trying to recover\n",iVar1);
    iVar1 = FUN_0042355c(param_4);
  } while (iVar1 == 0);
  if (local_10 != (void *)0x0) {
    free(local_10);
  }
LAB_00424c24:
  if (local_8 != 0) {
    rsCStrDestruct(&local_8);
  }
  return iVar1;
}

