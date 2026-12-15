// 功能：功能未能确认；可见对 sectionNode、SectionNode::name 的调用。
// rea decompile_all
// name: QDateTimeParser::absoluteMax
// address: 0x2234a4
// body: available
// range: 0x2234a4-0x223613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::absoluteMax(int, QDateTime const&) const */

undefined8 __thiscall
QDateTimeParser::absoluteMax(QDateTimeParser *this,int param_1,QDateTime *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  undefined8 uVar5;
  SectionNode aSStack_30 [8];
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  piVar4 = (int *)sectionNode(this,param_1);
  iVar1 = *piVar4;
  if (iVar1 == 0x40) {
    return 0xc4e0;
  }
  if (iVar1 < 0x41) {
    if (iVar1 == 4) {
      return 0x3b;
    }
    if (4 < iVar1) {
      if ((iVar1 == 0x10) || (iVar1 == 0x20)) {
        return 0x17;
      }
      if (iVar1 == 8) {
        return 0x3b;
      }
      goto LAB_002234ec;
    }
    if (iVar1 == 1) {
      return 1;
    }
    bVar2 = iVar1 == 2;
    uVar5 = 999;
LAB_002234e8:
    if (bVar2) {
      return uVar5;
    }
LAB_002234ec:
    local_20 = 2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    SectionNode::name(aSStack_30,iVar1);
                    /* try { // try from 00223520 to 00223523 has its CatchHandler @ 00223630 */
    FUN_00198520(&local_28,aSStack_30);
                    /* try { // try from 002235f0 to 002235f3 has its CatchHandler @ 00223614 */
    QMessageLogger::warning
              ((char *)&local_20,"QDateTimeParser::absoluteMax() Internal error (%s)",
               local_28 + *(long *)(local_28 + 0x10));
    FUN_00198484(&local_28);
    FUN_00198570(aSStack_30);
    return 0xffffffff;
  }
  if (iVar1 == 0x400) {
LAB_00223580:
    uVar5 = 9999;
  }
  else {
    if (iVar1 < 0x401) {
      if (iVar1 != 0x100) {
        uVar5 = 0xc;
        bVar2 = iVar1 == 0x200;
        goto LAB_002234e8;
      }
    }
    else if ((iVar1 != 0x1000) && (iVar1 != 0x2000)) {
      if (iVar1 != 0x800) goto LAB_002234ec;
      goto LAB_00223580;
    }
    cVar3 = QDateTime::isValid();
    if (cVar3 == '\0') {
      uVar5 = 0x1f;
    }
    else {
      local_20 = QDateTime::date(param_2);
      uVar5 = QDate::daysInMonth((QDate *)&local_20);
    }
  }
  return uVar5;
}

