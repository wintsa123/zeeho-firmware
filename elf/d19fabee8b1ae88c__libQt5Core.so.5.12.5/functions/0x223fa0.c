// 功能：功能未能确认；可见对 name、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QDateTimeParser::SectionNode::maxChange
// address: 0x223fa0
// body: available
// range: 0x223fa0-0x2240e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::SectionNode::maxChange() const */

undefined4 __thiscall QDateTimeParser::SectionNode::maxChange(SectionNode *this)

{
  int iVar1;
  undefined4 uVar2;
  SectionNode aSStack_30 [8];
  long local_28;
  char local_20 [24];
  char *local_8;
  
  iVar1 = *(int *)this;
  if (iVar1 == 0x100) {
    uVar2 = 0x1e;
  }
  else if (iVar1 < 0x101) {
    if (iVar1 == 8) {
      uVar2 = 0x360420;
    }
    else if (iVar1 < 9) {
      if (iVar1 == 2) {
        uVar2 = 999;
      }
      else {
        uVar2 = 59000;
        if (iVar1 != 4) goto LAB_00223fd0;
      }
    }
    else {
      if ((iVar1 != 0x10) && (iVar1 != 0x20)) {
LAB_00223fd0:
        local_20[0] = '\x02';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        local_8 = "default";
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        name(aSStack_30);
                    /* try { // try from 00224010 to 00224013 has its CatchHandler @ 00224104 */
        FUN_00198520(&local_28,aSStack_30);
                    /* try { // try from 002240b4 to 002240b7 has its CatchHandler @ 002240e8 */
        QMessageLogger::warning
                  (local_20,"QDateTimeParser::maxChange() Internal error (%s)",
                   local_28 + *(long *)(local_28 + 0x10));
        FUN_00198484(&local_28);
        FUN_00198570(aSStack_30);
        return 0xffffffff;
      }
      uVar2 = 0xca8f780;
    }
  }
  else if (iVar1 == 0x800) {
    uVar2 = 0x8e94;
  }
  else if (iVar1 < 0x801) {
    if (iVar1 == 0x200) {
      uVar2 = 0x14e;
    }
    else {
      if (iVar1 != 0x400) goto LAB_00223fd0;
      uVar2 = 0x37b063;
    }
  }
  else {
    if ((iVar1 != 0x1000) && (iVar1 != 0x2000)) goto LAB_00223fd0;
    uVar2 = 7;
  }
  return uVar2;
}

