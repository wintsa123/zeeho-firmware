// 功能：调用 QQuickTextInput::textChanged 处理状态变化。
// rea decompile_all
// name: QQuickTextInputPrivate::finishChange
// address: 0x307ed8
// body: available
// range: 0x307ed8-0x308163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::finishChange(int, bool, bool) */

byte __thiscall
QQuickTextInputPrivate::finishChange
          (QQuickTextInputPrivate *this,int param_1,bool param_2,bool param_3)

{
  QString *pQVar1;
  QQuickTextInputPrivate QVar2;
  QQuickTextInputPrivate QVar3;
  undefined8 uVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  QQuickTextInput *this_00;
  byte bVar11;
  undefined8 local_10;
  undefined8 local_8;
  
  this_00 = *(QQuickTextInput **)(this + 8);
  QVar2 = this[0x2ae];
  bVar6 = (byte)QVar2 & 1;
  if (((byte)QVar2 & 1) == 0) {
    bVar11 = 0;
  }
  else {
    this[0x2ae] = (QQuickTextInputPrivate)((byte)QVar2 | 0xc);
    lVar9 = FUN_002375c8(this + 0x198,param_1,param_2);
    if (lVar9 != 0) {
      local_10 = *(undefined8 *)(this + 0x1c0);
      pQVar1 = (QString *)(this + 0x1c0);
      FUN_0021a4f0();
      if (*(long *)(this + 0x208) != 0) {
        maskString((uint)this,(QString *)0x0,SUB81(pQVar1,0));
        uVar4 = local_10;
        local_10 = local_8;
        local_8 = uVar4;
        FUN_0021a56c(&local_8);
      }
      local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(this + 0x264));
      plVar10 = (long *)FUN_002375c8(this + 0x198);
      iVar8 = (**(code **)(*plVar10 + 0x60))(plVar10,(QString *)&local_10,&local_8);
      if (*(long *)(this + 0x208) != 0) {
        QString::operator=((QString *)&local_10,pQVar1);
      }
      this[0x2ae] = (QQuickTextInputPrivate)
                    ((byte)this[0x2ae] & 0xf0 |
                    (byte)this[0x2ae] & 3 | (iVar8 != 0) << 2 | (iVar8 == 2) << 3);
      if ((iVar8 != 0) && (*(long *)(this + 0x208) == 0)) {
        cVar5 = ::operator==(pQVar1,(QString *)&local_10);
        if (cVar5 == '\0') {
          internalSetText((QString *)this,(int)(QString *)&local_10,SUB81(local_8,0));
          FUN_0021a56c((QString *)&local_10);
          return bVar6;
        }
        *(undefined4 *)(this + 0x264) = (undefined4)local_8;
      }
      FUN_0021a56c((QString *)&local_10);
    }
    if (*(long *)(this + 0x208) != 0) {
      checkIsValid(this);
    }
    if ((-1 < param_1 && ((byte)QVar2 >> 2 & 1) != 0) && (((byte)this[0x2ae] >> 2 & 1) == 0)) {
      if (*(int *)(*(long *)(this + 0x218) + 0xc) != *(int *)(*(long *)(this + 0x218) + 8)) {
        return (byte)this[0x2ae] >> 2 & 1;
      }
      internalUndo(this,param_1);
      FUN_0030c1ec(this + 0x220,*(undefined4 *)(this + 0x278));
      this[0x2ae] = (QQuickTextInputPrivate)
                    ((byte)this[0x2ae] & 0xf0 |
                    (byte)this[0x2ae] & 6 | 4 | ((byte)QVar2 >> 3 & 1) << 3);
    }
    QVar3 = this[0x2ae];
    bVar11 = (byte)QVar3 & 1;
    if (((byte)QVar3 & 1) == 0) {
      bVar6 = false;
    }
    else {
      this[0x2ae] = (QQuickTextInputPrivate)((byte)QVar3 & 0xfe);
      bVar6 = determineHorizontalAlignment(this);
      if (param_3) {
        QQuickTextInput::textEdited(this_00);
      }
      QQuickTextInput::textChanged(this_00);
    }
    updateDisplayText(this,(bool)bVar6);
    if (((byte)this[0x2ae] >> 3 & 1) != ((byte)QVar2 >> 3 & 1)) {
      QQuickTextInput::acceptableInputChanged(this_00);
    }
  }
  if (((byte)this[0x2ae] >> 1 & 1) != 0) {
    this[0x2ae] = (QQuickTextInputPrivate)((byte)this[0x2ae] & 0xfd);
    QQuickTextInput::selectionChanged(this_00);
  }
  emitUndoRedoChanged(this);
  bVar7 = emitCursorPositionChanged(this);
  if (bVar7 == 0) {
    bVar7 = bVar6 | bVar11;
    if (bVar7 == 0) {
      bVar7 = 1;
    }
    else {
      QQuickTextInput::updateCursorRectangle(SUB81(this_00,0));
    }
  }
  return bVar7;
}

