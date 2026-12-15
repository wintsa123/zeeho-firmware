// 功能：功能未能确认；可见对 QString::toLower_helper、QString::splitRef 的调用。
// rea decompile_all
// name: qTopLevelDomain
// address: 0x24faac
// body: available
// range: 0x24faac-0x24fc3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qTopLevelDomain(QString const&) */

void qTopLevelDomain(QString *param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  void *__src;
  QString *in_x1;
  undefined8 *in_x8;
  ulong uVar5;
  ulong uVar6;
  undefined1 auStack_30 [8];
  long local_28;
  undefined4 *local_20;
  undefined4 *local_18;
  long local_10 [2];
  
  QString::toLower_helper(param_1,in_x1);
                    /* try { // try from 0024faf0 to 0024faf3 has its CatchHandler @ 0024fc7c */
  QString::splitRef(&local_28,auStack_30,0x2e,1);
  if (*(int *)(local_28 + 4) == 0) {
    *in_x8 = &QArrayData::shared_null;
  }
  else {
    uVar3 = *(int *)(local_28 + 4) - 1;
    uVar5 = (ulong)uVar3;
    uVar6 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | uVar5 << 4;
    local_20 = &QArrayData::shared_null;
    local_18 = &QArrayData::shared_null;
    for (; -1 < (int)uVar5; uVar5 = (ulong)((int)uVar5 - 1)) {
      lVar1 = local_28 + uVar6 + *(long *)(local_28 + 0x10);
                    /* try { // try from 0024fb7c to 0024fb7f has its CatchHandler @ 0024fc74 */
      QString::QString((QString *)local_10,*(int *)(lVar1 + 0xc) + 1,0);
      lVar2 = local_10[0] + *(long *)(local_10[0] + 0x10);
      *(undefined2 *)(local_10[0] + *(long *)(local_10[0] + 0x10)) = 0x2e;
      __src = (void *)FUN_001e8404(lVar1);
      memcpy((void *)(lVar2 + 2),__src,(long)*(int *)(lVar1 + 0xc) << 1);
                    /* try { // try from 0024fbd0 to 0024fbd3 has its CatchHandler @ 0024fc40 */
      QString::insert((QString *)&local_20,0,(QChar *)(local_10[0] + *(long *)(local_10[0] + 0x10)),
                      *(int *)(local_10[0] + 4));
      FUN_00198570((QString *)local_10);
                    /* try { // try from 0024fbf0 to 0024fbfb has its CatchHandler @ 0024fc74 */
      QString::rightRef((QString *)&local_20,local_20[1] + -1);
      cVar4 = qIsEffectiveTLD((QString *)local_10);
      if (cVar4 != '\0') {
        QString::operator=((QString *)&local_18,(QString *)&local_20);
      }
      uVar6 = uVar6 - 0x10;
    }
    *in_x8 = local_18;
    local_18 = &QArrayData::shared_null;
    FUN_00198570();
    FUN_00198570((QString *)&local_20);
  }
  FUN_001d9d08(&local_28);
  FUN_00198570(auStack_30);
  return;
}

