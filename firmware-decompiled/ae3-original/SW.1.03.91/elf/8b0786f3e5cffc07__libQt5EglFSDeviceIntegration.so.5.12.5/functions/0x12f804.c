// 功能：QEglFSCursor：绘制 OnScreen。
// rea decompile_all
// name: QEglFSCursor::paintOnScreen
// address: 0x12f804
// body: available
// range: 0x12f804-0x12fa67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSCursor::paintOnScreen() */

void __thiscall QEglFSCursor::paintOnScreen(QEglFSCursor *this)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auStack_50 [8];
  undefined8 *local_48;
  undefined8 *puStack_40;
  int local_38;
  int iStack_34;
  undefined1 local_30 [16];
  double local_20;
  double dStack_18;
  double local_10;
  double local_8;
  
  if (this[0xd0] == (QEglFSCursor)0x0) {
    return;
  }
  auVar10 = cursorRect(this);
  dVar9 = (double)auVar10._0_4_;
  dVar8 = (double)auVar10._4_4_;
  (**(code **)(**(long **)(this + 0xd8) + 0x80))(auStack_50);
  FUN_00130cf8(&local_48,auStack_50);
  FUN_00130d2c(&puStack_40,auStack_50);
  do {
    if (puStack_40 == local_48) {
LAB_0012fa08:
      FUN_001307ac(auStack_50);
      return;
    }
    plVar5 = (long *)*local_48;
    auVar11 = (**(code **)(*plVar5 + 0x18))(plVar5);
    local_20 = dVar9;
    dStack_18 = dVar8;
    local_30 = auVar11;
    uVar2 = FUN_00130504((QRectF *)&local_20);
    iStack_34 = *(int *)(this + 0x4c) + (int)((ulong)uVar2 >> 0x20);
    local_38 = *(int *)(this + 0x48) + (int)uVar2;
    cVar1 = QRect::contains((QPoint *)local_30,SUB81(&local_38,0));
    if (cVar1 != '\0') {
      QOpenGLContext::currentContext();
      lVar3 = QOpenGLContext::screen();
      lVar4 = QPlatformScreen::screen();
      if (lVar3 == lVar4) {
        uVar2 = (**(code **)(*plVar5 + 0x18))(plVar5);
        dVar9 = (double)-(int)uVar2 + dVar9;
        dVar8 = (double)-(int)((ulong)uVar2 >> 0x20) + dVar8;
        auVar11 = (**(code **)(*plVar5 + 0x18))(plVar5);
        dVar7 = (double)((auVar11._8_4_ - auVar11._0_4_) + 1);
        dVar6 = (double)((auVar11._12_4_ - auVar11._4_4_) + 1);
        local_20 = (double)(float)((dVar9 / dVar7) * 2.0 + -1.0);
        dStack_18 = (double)(float)(1.0 - (dVar8 / dVar6) * 2.0);
        local_10 = (double)(float)((((double)((auVar10._8_4_ - auVar10._0_4_) + 1) + dVar9) / dVar7)
                                   * 2.0 + -1.0) - local_20;
        local_8 = (double)(float)(1.0 - (((double)((auVar10._12_4_ - auVar10._4_4_) + 1) + dVar8) /
                                        dVar6) * 2.0) - dStack_18;
        draw(this,(QRectF *)&local_20);
        if (*(long **)(this + 0xe0) != plVar5) {
          *(long **)(this + 0xe0) = plVar5;
          auVar10 = cursorRect(this);
          local_30 = auVar10;
          update(this,(QRect *)local_30,true);
        }
        goto LAB_0012fa08;
      }
    }
    local_48 = local_48 + 1;
  } while( true );
}

