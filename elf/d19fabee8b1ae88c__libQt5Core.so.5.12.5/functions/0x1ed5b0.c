// 功能：功能未能确认；可见对 QString::reallocData、QString::append 的调用。
// rea decompile_all
// name: QRegExp::escape
// address: 0x1ed5b0
// body: available
// range: 0x1ed5b0-0x1ed6e3 inclusive
// range: 0x1ed6f8-0x1ed70f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRegExp::escape(QString const&) */

void __thiscall QRegExp::escape(QRegExp *this,QString *param_1)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  long lVar7;
  QString *in_x8;
  
  *(undefined4 **)in_x8 = &QArrayData::shared_null;
  iVar1 = *(int *)(*(long *)this + 4);
  cVar6 = FUN_0019a450();
  uVar4 = iVar1 * 2;
  if ((cVar6 != '\0') || ((*(uint *)(*(long *)in_x8 + 8) & 0x7fffffff) <= uVar4)) {
    uVar2 = *(uint *)(*(long *)in_x8 + 4);
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
    QString::reallocData(in_x8,uVar2 + 1,false);
  }
  lVar7 = *(long *)in_x8;
  if (-1 < *(char *)(lVar7 + 0xb)) {
    *(byte *)(lVar7 + 0xb) = *(byte *)(lVar7 + 0xb) | 0x80;
  }
  lVar7 = 0;
  do {
    if (iVar1 <= (int)lVar7) {
      return;
    }
    uVar3 = *(ushort *)(*(long *)this + lVar7 * 2 + *(long *)(*(long *)this + 0x10));
    if (0xff < uVar3) goto LAB_001ed6c4;
    uVar4 = uVar3 & 0xff;
    if (uVar4 == 0x3f) {
LAB_001ed660:
                    /* try { // try from 001ed668 to 001ed6db has its CatchHandler @ 001ed6e4 */
      QString::append();
    }
    else if (uVar4 < 0x40) {
      if (uVar4 < 0x2c) {
        if (0x27 < uVar4) goto LAB_001ed660;
        bVar5 = uVar4 == 0x24;
      }
      else {
        bVar5 = uVar4 == 0x2e;
      }
      if (bVar5) goto LAB_001ed660;
    }
    else if ((0x5a < uVar4) && ((uVar4 < 0x5f || (uVar4 - 0x7b < 3)))) goto LAB_001ed660;
LAB_001ed6c4:
    QString::append();
    lVar7 = lVar7 + 1;
  } while( true );
}

