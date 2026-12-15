// 功能：功能未能确认；可见对 size、QtPrivate::compareStrings 的调用。
// rea decompile_all
// name: QCborMap::constFind
// address: 0x308ba4
// body: available
// range: 0x308ba4-0x308c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x308c7c to 0x30c724 FUN_0030c724 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborMap::constFind(QLatin1String) const */

undefined1  [16] QCborMap::constFind(QCborMap *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  uVar4 = 0;
  do {
    lVar2 = size(param_1);
    if (lVar2 * 2 <= (long)uVar4) {
      auVar6 = FUN_0030c724(param_1);
      return auVar6;
    }
    lVar5 = *(long *)param_1;
    lVar2 = FUN_0030c750(lVar5 + 0x10,uVar4 & 0xffffffff);
    if (*(int *)(lVar2 + 8) == 0x60) {
      piVar3 = (int *)FUN_0030c764(lVar5,uVar4);
      if (piVar3 == (int *)0x0) {
        iVar1 = (int)param_2;
      }
      else if ((*(uint *)(lVar2 + 0xc) >> 2 & 1) == 0) {
        iVar1 = FUN_003005e4(piVar3 + 1,(long)*piVar3,param_2,param_3);
      }
      else {
        auVar6 = FUN_0030c648();
        iVar1 = QtPrivate::compareStrings(auVar6._0_8_,auVar6._8_8_,param_2,param_3,1);
      }
      if (iVar1 == 0) {
        auVar6._0_8_ = *(undefined8 *)param_1;
        auVar6._8_8_ = uVar4 + 1;
        return auVar6;
      }
    }
    uVar4 = uVar4 + 2;
  } while( true );
}

