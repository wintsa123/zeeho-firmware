// 功能：功能未能确认；可见对 QString::reallocData、QString::number 的调用。
// rea decompile_all
// name: QVersionNumber::toString
// address: 0x20b0b8
// body: available
// range: 0x20b0b8-0x20b217 inclusive
// range: 0x20b23c-0x20b253 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVersionNumber::toString() const */

void QVersionNumber::toString(void)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  QString *in_x8;
  QString aQStack_8 [8];
  
  *(undefined4 **)in_x8 = &QArrayData::shared_null;
  iVar5 = FUN_0020ba34();
  uVar2 = iVar5 * 2 - 1;
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  cVar4 = FUN_0019a450(&QArrayData::shared_null);
  if ((cVar4 != '\0') || ((*(uint *)(*(long *)in_x8 + 8) & 0x7fffffff) <= uVar2)) {
    uVar1 = *(uint *)(*(long *)in_x8 + 4);
    if ((int)uVar1 < (int)uVar2) {
      uVar1 = uVar2;
    }
    QString::reallocData(in_x8,uVar1 + 1,false);
  }
  lVar7 = *(long *)in_x8;
  if (-1 < *(char *)(lVar7 + 0xb)) {
    *(byte *)(lVar7 + 0xb) = *(byte *)(lVar7 + 0xb) | 0x80;
  }
  bVar3 = true;
  for (iVar5 = 0; iVar6 = FUN_0020ba34(), iVar5 < iVar6; iVar5 = iVar5 + 1) {
    if (!bVar3) {
      cVar4 = FUN_0019a450(*(undefined8 *)in_x8);
      lVar7 = *(long *)in_x8;
      if ((cVar4 != '\0') || ((*(uint *)(lVar7 + 8) & 0x7fffffff) < *(int *)(lVar7 + 4) + 2U)) {
        QString::reallocData(in_x8,*(int *)(lVar7 + 4) + 2,true);
      }
      lVar7 = *(long *)in_x8;
      uVar2 = *(uint *)(lVar7 + 4);
      *(uint *)(lVar7 + 4) = uVar2 + 1;
      uVar8 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1;
      lVar7 = lVar7 + *(long *)(lVar7 + 0x10);
      *(undefined2 *)(lVar7 + uVar8) = 0x2e;
      *(undefined2 *)(lVar7 + uVar8 + 2) = 0;
    }
    iVar6 = FUN_0020ba80();
                    /* try { // try from 0020b1a8 to 0020b1f3 has its CatchHandler @ 0020b234 */
    QString::number(iVar6,10);
                    /* try { // try from 0020b200 to 0020b203 has its CatchHandler @ 0020b218 */
    QString::append(in_x8,aQStack_8);
    FUN_00198570(aQStack_8);
    bVar3 = false;
  }
  return;
}

