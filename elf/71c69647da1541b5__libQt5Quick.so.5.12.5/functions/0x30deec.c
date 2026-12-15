// 功能：功能未能确认；可见对 QTextCursor::selectionStart、QTextCursor::selectionEnd 的调用。
// rea decompile_all
// name: FUN_0030deec
// address: 0x30deec
// body: available
// range: 0x30deec-0x30e15b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030deec(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,int param_6)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  long *plVar9;
  code *pcVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  int local_40;
  int local_3c;
  QTextCursor aQStack_38 [8];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined8 local_10;
  undefined8 uStack_8;
  
  plVar9 = *(long **)(param_5 + 8);
  iVar3 = QTextCursor::selectionStart();
  if ((param_6 < iVar3) || (iVar3 = QTextCursor::selectionEnd(), iVar3 < param_6)) {
    QTextCursor::QTextCursor(aQStack_38,(QTextCursor *)(param_5 + 0xb0));
    QTextCursor::setPosition(aQStack_38,param_6,1);
    cVar2 = QTextCursor::movePosition(aQStack_38,5,0,1);
    if (cVar2 != '\0') {
      iVar3 = QTextCursor::position();
      QTextCursor::block();
      iVar4 = QTextBlock::position();
      pcVar10 = *(code **)(*plVar9 + 0x68);
      QTextCursor::block();
      dVar11 = (double)(*pcVar10)(plVar9,local_30);
      local_20._0_8_ = dVar11;
      local_20._8_8_ = param_2;
      local_10 = param_3;
      uStack_8 = param_4;
      local_30 = FUN_0030c440(aQStack_38);
      if (local_30._8_8_ != 0) {
        local_40 = QTextCursor::position();
        local_40 = local_40 - iVar4;
        dVar12 = (double)QTextLine::cursorToX(local_30,&local_40,0);
        cVar2 = QTextCursor::movePosition(aQStack_38,0xe,0,1);
        if (cVar2 != '\0') {
          iVar5 = QTextCursor::position();
          local_20 = FUN_0030c440(aQStack_38);
          iVar6 = QTextLine::textStart();
          iVar7 = QTextLine::textStart();
          if ((iVar6 == iVar7) && (iVar3 != iVar5)) {
            local_3c = QTextCursor::position();
            local_3c = local_3c - iVar4;
            dVar13 = (double)QTextLine::cursorToX(local_30,&local_3c,0);
            if (((*(byte *)(param_5 + 0xe5) >> 3 & 1) != 0) ||
               ((dVar11 + dVar12 <= param_1 && (param_1 <= dVar11 + dVar13)))) {
              iVar4 = QTextCursor::position();
              lVar1 = param_5 + 0xa8;
              if (param_6 < iVar4) {
                uVar8 = QTextCursor::selectionEnd();
                QTextCursor::setPosition(lVar1,uVar8,0);
                iVar5 = iVar3;
              }
              else {
                uVar8 = QTextCursor::selectionStart();
                QTextCursor::setPosition(lVar1,uVar8,0);
              }
              QTextCursor::setPosition(lVar1,iVar5,1);
              if ((*(uint *)(param_5 + 0xe0) & 1) != 0) {
                FUN_0030cdb0(param_5);
                FUN_0030d334(param_5,1);
              }
            }
          }
        }
      }
    }
    QTextCursor::~QTextCursor(aQStack_38);
  }
  else {
    FUN_0030dcec(plVar9,(QTextCursor *)(param_5 + 0xb0));
  }
  return;
}

