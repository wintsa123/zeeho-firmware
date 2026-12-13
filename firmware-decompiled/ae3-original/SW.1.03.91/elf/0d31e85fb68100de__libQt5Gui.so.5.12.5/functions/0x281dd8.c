// 功能：QFontDatabase：判断是否为 BitmapScalable。
// rea decompile_all
// name: QFontDatabase::isBitmapScalable
// address: 0x281dd8
// body: available
// range: 0x281dd8-0x281f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontDatabase::isBitmapScalable(QString const&, QString const&) const */

byte __thiscall
QFontDatabase::isBitmapScalable(QFontDatabase *this,QString *param_1,QString *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  byte bVar9;
  long lVar10;
  undefined1 auStack_20 [8];
  undefined8 *local_18;
  undefined8 *local_10;
  undefined1 auStack_8 [8];
  
  local_18 = &QArrayData::shared_null;
  local_10 = &QArrayData::shared_null;
  parseFontName(param_1,(QString *)&local_10,(QString *)&local_18);
  uVar4 = FUN_0027ee30();
  FUN_001fa2b0(auStack_8,uVar4);
  FUN_00281618();
  lVar5 = FUN_0027eed8(*(undefined8 *)this,(QString *)&local_18,2);
  if (lVar5 != 0) {
    FUN_0027f9ec(auStack_20,param_2);
    for (lVar7 = 0; (int)lVar7 < *(int *)(lVar5 + 0x18); lVar7 = lVar7 + 1) {
      lVar6 = *(long *)(*(long *)(lVar5 + 0x20) + lVar7 * 8);
      if ((*(int *)((long)local_10 + 4) == 0) ||
         (iVar3 = QString::compare(lVar6,(QString *)&local_10,0), iVar3 == 0)) {
        for (lVar8 = 0; (int)lVar8 < *(int *)(lVar6 + 8); lVar8 = lVar8 + 1) {
          lVar10 = lVar8 * 8;
          if (((*(int *)(*(long *)param_2 + 4) == 0) ||
              (cVar2 = ::operator==((QString *)(*(long *)(*(long *)(lVar6 + 0x10) + lVar10) + 0x10),
                                    param_2), cVar2 != '\0')) ||
             (cVar2 = FUN_00284cc4(*(undefined8 *)(*(long *)(lVar6 + 0x10) + lVar10),auStack_20),
             cVar2 != '\0')) {
            bVar1 = *(byte *)(*(long *)(*(long *)(lVar6 + 0x10) + lVar10) + 4);
            bVar9 = bVar1 & 1;
            if (((bVar1 & 1) != 0) && ((bVar1 >> 1 & 1) == 0)) goto LAB_00281f18;
          }
        }
      }
    }
  }
  bVar9 = 0;
LAB_00281f18:
  FUN_001fa2ec(auStack_8);
  FUN_001f37ac((QString *)&local_10);
  FUN_001f37ac((QString *)&local_18);
  return bVar9;
}

