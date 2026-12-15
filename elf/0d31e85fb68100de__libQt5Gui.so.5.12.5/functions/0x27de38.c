// 功能：功能未能确认；可见对 QString::fromRawData、QFont::QFont 的调用。
// rea decompile_all
// name: QFontMetrics::charWidth
// address: 0x27de38
// body: available
// range: 0x27de38-0x27e013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontMetrics::charWidth(QString const&, int) const */

int __thiscall QFontMetrics::charWidth(QFontMetrics *this,QString *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  QFontPrivate *this_00;
  long lVar6;
  long lVar7;
  uint uVar8;
  ushort local_2940 [4];
  int local_2938 [2];
  undefined4 local_2930 [4];
  QStackTextEngine aQStack_2920 [8];
  undefined4 *local_2918;
  int *local_2910;
  undefined4 local_28f8;
  byte local_2890;
  
  if (-1 < param_2) {
    lVar7 = *(long *)param_1;
    iVar4 = *(int *)(lVar7 + 4);
    if (param_2 <= iVar4) {
      lVar6 = *(long *)(lVar7 + 0x10);
      local_2940[0] = *(ushort *)(lVar7 + lVar6 + (long)param_2 * 2);
      uVar8 = (uint)local_2940[0];
      iVar3 = FUN_0027e34c((QChar *)local_2940);
      if (iVar3 != 2) {
        iVar3 = param_2 + -8;
        if (iVar3 < 0) {
          iVar3 = 0;
        }
        iVar1 = param_2 + 8;
        if (iVar4 < param_2 + 8) {
          iVar1 = iVar4;
        }
        QString::fromRawData((QChar *)(lVar7 + lVar6 + (long)iVar3 * 2),iVar1 - iVar3);
        QFont::QFont((QFont *)local_2930,*(QFontPrivate **)this);
        QStackTextEngine::QStackTextEngine(aQStack_2920,(QString *)local_2938,(QFont *)local_2930);
        QFont::~QFont((QFont *)local_2930);
        local_2890 = local_2890 | 1;
        QTextEngine::itemize((QTextEngine *)aQStack_2920);
        iVar4 = QTextEngine::width((QTextEngine *)aQStack_2920,param_2 - iVar3,1);
        FUN_0027e3a8(aQStack_2920);
        FUN_001f37ac((QString *)local_2938);
        return iVar4 + 0x20 >> 6;
      }
      iVar4 = QChar::category(uVar8);
      if (iVar4 != 0) {
        this_00 = *(QFontPrivate **)this;
        if ((((byte)this_00[0x48] & 0x70) == 0x30) &&
           (cVar2 = FUN_0027e354((QChar *)local_2940), cVar2 != '\0')) {
          this_00 = (QFontPrivate *)QFontPrivate::smallCapsFontPrivate(this_00);
        }
        plVar5 = (long *)QFontPrivate::engineForScript(this_00,2);
        QFontPrivate::alterCharForCapitalization(*(QFontPrivate **)this,(QChar *)local_2940);
        local_2930[0] = (**(code **)(*plVar5 + 0x50))(plVar5,local_2940[0]);
        local_28f8 = 1;
        local_2918 = local_2930;
        local_2910 = local_2938;
        local_2938[0] = 0;
        (**(code **)(*plVar5 + 0x60))(plVar5,aQStack_2920,0);
        return local_2938[0] + 0x20 >> 6;
      }
    }
  }
  return 0;
}

