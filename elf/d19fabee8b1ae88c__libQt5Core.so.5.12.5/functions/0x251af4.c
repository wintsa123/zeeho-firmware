// 功能：QDir：比较两个值是否相等。
// rea decompile_all
// name: QDir::operator==
// address: 0x251af4
// body: available
// range: 0x251af4-0x251cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDir::TEMPNAMEPLACEHOLDERVALUE(QDir const&) const */

bool __thiscall QDir::operator==(QDir *this,QDir *param_1)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  QString aQStack_10 [8];
  QString aQStack_8 [8];
  
  lVar6 = *(long *)this;
  lVar5 = *(long *)param_1;
  if (lVar6 != lVar5) {
    if (*(long **)(lVar6 + 0x28) == (long *)0x0) {
      if (*(long *)(lVar5 + 0x28) != 0) {
        return false;
      }
      uVar3 = 1;
    }
    else {
      if (*(long *)(lVar5 + 0x28) == 0) {
        return false;
      }
      cVar1 = (**(code **)(**(long **)(lVar6 + 0x28) + 0x90))();
      cVar2 = (**(code **)(**(long **)(lVar5 + 0x28) + 0x90))();
      if (cVar1 != cVar2) {
        return false;
      }
      uVar3 = (**(code **)(**(long **)(lVar6 + 0x28) + 0x90))();
    }
    if (*(int *)(lVar6 + 0x24) != *(int *)(lVar5 + 0x24)) {
      return false;
    }
    if (*(int *)(lVar5 + 0x20) != *(int *)(lVar6 + 0x20)) {
      return false;
    }
    cVar1 = FUN_0025487c(lVar6 + 0x18,lVar5 + 0x18);
    if (cVar1 == '\0') {
      return false;
    }
    FUN_00278024(aQStack_10,lVar6 + 0x30);
                    /* try { // try from 00251bf4 to 00251bf7 has its CatchHandler @ 00251cb8 */
    FUN_00278024(aQStack_8,lVar5 + 0x30);
    cVar1 = ::operator==(aQStack_10,aQStack_8);
    FUN_00198570(aQStack_8);
    FUN_00198570(aQStack_10);
    if (cVar1 == '\0') {
      cVar1 = exists(this);
      if (cVar1 == '\0') {
        cVar1 = exists(param_1);
        if (cVar1 == '\0') {
          FUN_00254b1c(lVar6);
          FUN_00254b1c(lVar5);
          FUN_00278024(aQStack_10,lVar6 + 0x48);
                    /* try { // try from 00251c88 to 00251c8b has its CatchHandler @ 00251cd0 */
          FUN_00278024(aQStack_8,lVar5 + 0x48);
          goto LAB_00251c8c;
        }
      }
      else {
        cVar1 = exists(param_1);
        if (cVar1 != '\0') {
          canonicalPath();
                    /* try { // try from 00251c50 to 00251c53 has its CatchHandler @ 00251ccc */
          canonicalPath();
LAB_00251c8c:
          iVar4 = QString::compare(aQStack_10,aQStack_8,uVar3);
          FUN_00198570(aQStack_8);
          FUN_00198570(aQStack_10);
          return iVar4 == 0;
        }
      }
      return false;
    }
  }
  return true;
}

