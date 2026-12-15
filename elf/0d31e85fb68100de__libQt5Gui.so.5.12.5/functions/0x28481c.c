// 功能：功能未能确认；可见对 parseFontName、qt_defaultDpiY 的调用。
// rea decompile_all
// name: QFontDatabase::pointSizes
// address: 0x28481c
// body: available
// range: 0x28481c-0x284a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontDatabase::pointSizes(QString const&, QString const&) */

void QFontDatabase::pointSizes(QString *param_1,QString *param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  QFontDatabase *this;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 in_x2;
  undefined8 *in_x8;
  long lVar10;
  long lVar11;
  undefined1 auStack_38 [8];
  undefined8 *local_30;
  undefined8 *local_28;
  undefined1 auStack_20 [8];
  undefined8 *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  plVar6 = (long *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x68))();
  this = (QFontDatabase *)(**(code **)(*plVar6 + 0x80))();
  if (((ulong)this & 0xff) == 0) {
    local_30 = &QArrayData::shared_null;
    local_28 = &QArrayData::shared_null;
    parseFontName(param_2,(QString *)&local_28,(QString *)&local_30);
    uVar7 = FUN_0027ee30();
    FUN_001fa2b0(auStack_20,uVar7);
    FUN_00281618();
    local_18 = &QListData::shared_null;
    lVar8 = FUN_0027eed8(*(undefined8 *)param_1,(QString *)&local_30,2);
    if (lVar8 == 0) {
      *in_x8 = local_18;
      local_18 = &QListData::shared_null;
    }
    else {
      iVar3 = qt_defaultDpiY();
      FUN_0027f9ec(auStack_38,in_x2);
      for (lVar10 = 0; (int)lVar10 < *(int *)(lVar8 + 0x18); lVar10 = lVar10 + 1) {
        uVar7 = *(undefined8 *)(*(long *)(lVar8 + 0x20) + lVar10 * 8);
        if (((*(int *)((long)local_28 + 4) == 0) ||
            (iVar4 = QString::compare(uVar7,(QString *)&local_28,0), iVar4 == 0)) &&
           (lVar9 = FUN_0027e70c(uVar7,auStack_38,in_x2,0), lVar9 != 0)) {
          if ((*(byte *)(lVar9 + 4) >> 1 & 1) != 0) {
            standardSizes((QFontDatabase *)(ulong)*(byte *)(lVar9 + 4));
            goto LAB_00284918;
          }
          for (lVar11 = 0; (int)lVar11 < *(int *)(lVar9 + 4) >> 2; lVar11 = lVar11 + 1) {
            uVar1 = *(ushort *)(*(long *)(lVar9 + 8) + lVar11 * 0x10 + 8);
            if ((ushort)(uVar1 - 1) < 0xfffe) {
              uVar5 = FUN_001fa1e0(((double)uVar1 * 72.0) / (double)iVar3);
              local_8 = CONCAT44(local_8._4_4_,uVar5);
              cVar2 = FUN_0027e4e4(&local_18,&local_8);
              if (cVar2 == '\0') {
                FUN_00221170(&local_18,&local_8);
              }
            }
          }
        }
      }
      FUN_00285ca4(&local_18);
      local_10 = FUN_001f3330(&local_18);
      FUN_00285ca4(&local_18);
      local_8 = FUN_001f3344(&local_18);
      FUN_0028644c(&local_10);
      *in_x8 = local_18;
      local_18 = &QListData::shared_null;
    }
LAB_00284918:
    FUN_00201808(&local_18);
    FUN_001fa2ec(auStack_20);
    FUN_001f37ac((QString *)&local_28);
    FUN_001f37ac((QString *)&local_30);
  }
  else {
    standardSizes(this);
  }
  return;
}

