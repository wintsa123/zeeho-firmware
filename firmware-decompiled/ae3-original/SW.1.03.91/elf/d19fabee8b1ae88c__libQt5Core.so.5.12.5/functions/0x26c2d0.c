// 功能：QUrl：判断是否为 ParentOf。
// rea decompile_all
// name: QUrl::isParentOf
// address: 0x26c2d0
// body: available
// range: 0x26c2d0-0x26c33f inclusive
// range: 0x26c35c-0x26c41f inclusive
// range: 0x26c44c-0x26c47f inclusive
// range: 0x26c488-0x26c4ab inclusive
// range: 0x26c4c0-0x26c4d7 inclusive
// range: 0x26c4f4-0x26c53f inclusive
// range: 0x26c55c-0x26c5b3 inclusive
// range: 0x26c5c0-0x26c613 inclusive
// range: 0x26c634-0x26c643 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUrl::isParentOf(QUrl const&) const */

char __thiscall QUrl::isParentOf(QUrl *this,QUrl *param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  QString *pQVar5;
  long lVar6;
  long local_38;
  long local_30;
  long local_28;
  QString aQStack_20 [8];
  long local_18;
  long local_10;
  long local_8;
  
  path((QString *)&local_38,param_1,0x7f00000);
  if (*(long *)this == 0) {
    pQVar5 = (QString *)&local_10;
                    /* try { // try from 0026c318 to 0026c31b has its CatchHandler @ 0026c618 */
    scheme();
    if (*(int *)(local_10 + 4) == 0) {
                    /* try { // try from 0026c338 to 0026c33b has its CatchHandler @ 0026c340 */
      authority(&local_8,param_1,0);
      if ((*(int *)(local_8 + 4) == 0) && (0 < *(int *)(local_38 + 4))) {
        sVar4 = FUN_001d9994((QString *)&local_38,0);
        cVar1 = sVar4 == 0x2f;
      }
      else {
        cVar1 = false;
      }
      FUN_00198570(&local_8);
    }
    else {
      cVar1 = false;
    }
    goto LAB_0026c39c;
  }
  pQVar5 = (QString *)&local_30;
                    /* try { // try from 0026c3e4 to 0026c3e7 has its CatchHandler @ 0026c630 */
  path(pQVar5,this,0x7f00000);
                    /* try { // try from 0026c3f4 to 0026c3f7 has its CatchHandler @ 0026c620 */
  scheme();
  if (*(int *)(local_28 + 4) == 0) {
    cVar2 = '\0';
LAB_0026c460:
                    /* try { // try from 0026c470 to 0026c473 has its CatchHandler @ 0026c480 */
    authority(&local_18,param_1,0);
    if (*(int *)(local_18 + 4) == 0) {
      cVar3 = '\0';
LAB_0026c508:
                    /* try { // try from 0026c514 to 0026c517 has its CatchHandler @ 0026c540 */
      cVar1 = QString::startsWith((QString *)&local_38,pQVar5,1);
      if (cVar1 == '\0') {
LAB_0026c55c:
        cVar1 = '\0';
      }
      else {
                    /* try { // try from 0026c538 to 0026c53b has its CatchHandler @ 0026c5b4 */
        cVar1 = QString::endsWith(pQVar5,0x2f,1);
        if ((cVar1 == '\0') || (*(int *)(local_38 + 4) <= *(int *)(local_30 + 4))) {
                    /* try { // try from 0026c5ac to 0026c5af has its CatchHandler @ 0026c614 */
          cVar1 = QString::endsWith(pQVar5,0x2f,1);
          if ((cVar1 != '\0') || (*(int *)(local_38 + 4) <= *(int *)(local_30 + 4)))
          goto LAB_0026c55c;
          sVar4 = FUN_001d9994((QString *)&local_38);
          cVar1 = sVar4 == 0x2f;
        }
      }
      if (cVar3 != '\0') goto LAB_0026c564;
    }
    else {
                    /* try { // try from 0026c4a4 to 0026c4a7 has its CatchHandler @ 0026c4ac */
      authority((QString *)&local_10,this,0);
                    /* try { // try from 0026c4d0 to 0026c4d3 has its CatchHandler @ 0026c4d8 */
      authority((QString *)&local_8,param_1,0);
      cVar3 = ::operator==((QString *)&local_10,(QString *)&local_8);
      if (cVar3 != '\0') goto LAB_0026c508;
      cVar1 = '\0';
LAB_0026c564:
      FUN_00198570(&local_8);
      FUN_00198570(&local_10);
    }
    FUN_00198570(&local_18);
    if (cVar2 != '\0') goto LAB_0026c580;
  }
  else {
    lVar6 = *(long *)this;
                    /* try { // try from 0026c418 to 0026c41b has its CatchHandler @ 0026c420 */
    scheme();
    cVar2 = ::operator==((QString *)(lVar6 + 8),aQStack_20);
    if (cVar2 != '\0') goto LAB_0026c460;
    cVar1 = '\0';
LAB_0026c580:
    FUN_00198570(aQStack_20);
  }
  FUN_00198570(&local_28);
LAB_0026c39c:
  FUN_00198570(pQVar5);
  FUN_00198570((QString *)&local_38);
  return cVar1;
}

