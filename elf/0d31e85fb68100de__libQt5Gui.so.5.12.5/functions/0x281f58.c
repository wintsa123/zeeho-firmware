// 功能：QFontDatabase：判断是否为 SmoothlyScalable。
// rea decompile_all
// name: QFontDatabase::isSmoothlyScalable
// address: 0x281f58
// body: available
// range: 0x281f58-0x282117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontDatabase::isSmoothlyScalable(QString const&, QString const&) const */

byte __thiscall
QFontDatabase::isSmoothlyScalable(QFontDatabase *this,QString *param_1,QString *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  byte bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_20 [8];
  undefined8 *local_18;
  undefined8 *local_10;
  undefined1 auStack_8 [8];
  
  local_18 = &QArrayData::shared_null;
  local_10 = &QArrayData::shared_null;
  parseFontName(param_1,(QString *)&local_10,(QString *)&local_18);
  uVar3 = FUN_0027ee30();
  FUN_001fa2b0(auStack_8,uVar3);
  FUN_00281618();
  lVar4 = FUN_0027eed8(*(undefined8 *)this,(QString *)&local_18,2);
  lVar8 = 0;
  if (lVar4 == 0) {
    do {
      if (**(int **)this <= (int)lVar8) goto LAB_00282110;
      lVar4 = lVar8 * 8;
      lVar8 = lVar8 + 1;
      cVar1 = FUN_0027e89c(*(undefined8 *)(*(long *)(*(int **)this + 2) + lVar4),
                           (QString *)&local_18);
    } while (cVar1 == '\0');
    lVar4 = *(long *)(*(long *)(*(long *)this + 8) + lVar4);
    FUN_0027e900(lVar4);
    if (lVar4 == 0) goto LAB_00282110;
  }
  FUN_0027f9ec(auStack_20,param_2);
  for (lVar8 = 0; (int)lVar8 < *(int *)(lVar4 + 0x18); lVar8 = lVar8 + 1) {
    lVar7 = *(long *)(*(long *)(lVar4 + 0x20) + lVar8 * 8);
    if ((*(int *)((long)local_10 + 4) == 0) ||
       (iVar2 = QString::compare(lVar7,(QString *)&local_10,0), iVar2 == 0)) {
      for (lVar9 = 0; (int)lVar9 < *(int *)(lVar7 + 8); lVar9 = lVar9 + 1) {
        lVar6 = lVar9 * 8;
        if ((((*(int *)(*(long *)param_2 + 4) == 0) ||
             (cVar1 = ::operator==((QString *)(*(long *)(*(long *)(lVar7 + 0x10) + lVar6) + 0x10),
                                   param_2), cVar1 != '\0')) ||
            (cVar1 = FUN_00284cc4(*(undefined8 *)(*(long *)(lVar7 + 0x10) + lVar6),auStack_20),
            cVar1 != '\0')) &&
           (bVar5 = *(byte *)(*(long *)(*(long *)(lVar7 + 0x10) + lVar6) + 4) >> 1 & 1, bVar5 != 0))
        goto LAB_00282080;
      }
    }
  }
LAB_00282110:
  bVar5 = 0;
LAB_00282080:
  FUN_001fa2ec(auStack_8);
  FUN_001f37ac((QString *)&local_10);
  FUN_001f37ac((QString *)&local_18);
  return bVar5;
}

