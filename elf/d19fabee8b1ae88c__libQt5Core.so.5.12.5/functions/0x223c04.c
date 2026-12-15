// 功能：功能未能确认；可见对 SectionNode::name、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QDateTimeParser::sectionPos
// address: 0x223c04
// body: available
// range: 0x223c04-0x223cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::sectionPos(QDateTimeParser::SectionNode const&) const */

int __thiscall QDateTimeParser::sectionPos(QDateTimeParser *this,SectionNode *param_1)

{
  int iVar1;
  SectionNode *pSVar2;
  SectionNode aSStack_30 [8];
  long local_28;
  long local_20 [3];
  char *local_8;
  
  iVar1 = *(int *)param_1;
  if (iVar1 == 0x30000) {
    iVar1 = 0;
  }
  else {
    if (iVar1 == 0x50000) {
      pSVar2 = (SectionNode *)local_20;
      (**(code **)(*(long *)this + 0x10))(pSVar2);
      iVar1 = *(int *)(local_20[0] + 4) + -1;
    }
    else {
      if (*(int *)(param_1 + 4) != -1) {
        return *(int *)(param_1 + 4);
      }
      pSVar2 = aSStack_30;
      local_20[0] = 2;
      local_20[1] = 0;
      local_8 = "default";
      local_20[2] = 0;
      SectionNode::name(pSVar2,iVar1);
                    /* try { // try from 00223ca4 to 00223ca7 has its CatchHandler @ 00223cf4 */
      FUN_00198520(&local_28,pSVar2);
                    /* try { // try from 00223cc0 to 00223cc3 has its CatchHandler @ 00223cd8 */
      QMessageLogger::warning
                ((char *)local_20,"QDateTimeParser::sectionPos Internal error (%s)",
                 local_28 + *(long *)(local_28 + 0x10));
      FUN_00198484(&local_28);
      iVar1 = -1;
    }
    FUN_00198570(pSVar2);
  }
  return iVar1;
}

