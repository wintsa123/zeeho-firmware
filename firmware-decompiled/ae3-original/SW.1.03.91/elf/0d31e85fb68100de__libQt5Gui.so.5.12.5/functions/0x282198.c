// 功能：功能未能确认；可见对 parseFontName、QString::compare 的调用。
// rea decompile_all
// name: QFontDatabase::font
// address: 0x282198
// body: available
// range: 0x282198-0x28237b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontDatabase::font(QString const&, QString const&, int) const */

void QFontDatabase::font(QString *param_1,QString *param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  ushort *puVar4;
  long lVar5;
  int in_w3;
  QFont *in_x8;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_48 [8];
  undefined8 *local_40;
  undefined8 *local_38;
  undefined1 auStack_30 [8];
  QFont aQStack_28 [16];
  undefined8 *local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  local_40 = &QArrayData::shared_null;
  local_38 = &QArrayData::shared_null;
  parseFontName(param_2,(QString *)&local_38,(QString *)&local_40);
  uVar2 = FUN_0027ee30();
  FUN_001fa2b0(auStack_30,uVar2);
  FUN_00281618();
  local_18 = local_38;
  FUN_001f36c8();
  local_10 = 0;
  local_8 = 0;
  lVar3 = FUN_0027eed8(*(undefined8 *)param_1,(QString *)&local_40,2);
  if (lVar3 != 0) {
    for (lVar6 = 0; (int)lVar6 < *(int *)(lVar3 + 0x18); lVar6 = lVar6 + 1) {
      lVar8 = *(long *)(*(long *)(lVar3 + 0x20) + lVar6 * 8);
      if ((*(int *)((long)local_38 + 4) == 0) ||
         (iVar1 = QString::compare(lVar8,(QString *)&local_38,0), iVar1 == 0)) {
        for (lVar7 = 0; (int)lVar7 < *(int *)(lVar8 + 8); lVar7 = lVar7 + 1) {
          lVar5 = *(long *)(*(long *)(lVar8 + 0x10) + lVar7 * 8);
          FUN_0027e70c(&local_18,lVar5,lVar5 + 0x10,1);
        }
      }
    }
    FUN_0027f9ec(auStack_48,param_3);
    puVar4 = (ushort *)FUN_00280a64(&local_18,auStack_48,param_3);
    if (puVar4 != (ushort *)0x0) {
      QFont::QFont(aQStack_28,param_2,in_w3,(int)(char)(((ulong)*puVar4 << 0x36) >> 0x38),false);
      QFont::setStyle(aQStack_28,(byte)*puVar4 & 3);
      if (*(int *)(*(long *)(puVar4 + 8) + 4) != 0) {
        QFont::setStyleName(aQStack_28,(QString *)(puVar4 + 8));
      }
      QFont::QFont(in_x8,aQStack_28);
      QFont::~QFont(aQStack_28);
      goto LAB_00282234;
    }
  }
  QGuiApplication::font((QGuiApplication *)0x0);
LAB_00282234:
  FUN_00284eac(&local_18);
  FUN_001fa2ec(auStack_30);
  FUN_001f37ac((QString *)&local_38);
  FUN_001f37ac((QString *)&local_40);
  return;
}

