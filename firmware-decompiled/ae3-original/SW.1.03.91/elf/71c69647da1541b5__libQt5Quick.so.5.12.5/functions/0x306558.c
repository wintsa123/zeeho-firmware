// 功能：QQuickTextInputPrivate：更新 DisplayText。
// rea decompile_all
// name: QQuickTextInputPrivate::updateDisplayText
// address: 0x306558
// body: available
// range: 0x306558-0x306797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::updateDisplayText(bool) */

void __thiscall QQuickTextInputPrivate::updateDisplayText(QQuickTextInputPrivate *this,bool param_1)

{
  int iVar1;
  ushort uVar2;
  QString *pQVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  QString aQStack_20 [8];
  QString *local_18;
  QString *local_10;
  int local_8;
  
  QTextLayout::text();
  local_18 = (QString *)&QArrayData::shared_null;
  if (*(int *)(this + 0x290) == 1) {
    FUN_0024169c(&local_10,&DAT_003f4836,0xffffffff);
    pQVar3 = local_18;
    local_18 = local_10;
    local_10 = pQVar3;
    FUN_0021a56c(&local_10);
  }
  else {
    QString::operator=((QString *)&local_18,(QString *)(this + 0x1c0));
  }
  if (*(int *)(this + 0x290) == 2) {
    QString::fill((QString *)&local_18,*(undefined2 *)(this + 0x2a6),0xffffffff);
    if (((*(int *)(this + 600) != 0) && (iVar1 = *(int *)(this + 0x264), 0 < iVar1)) &&
       (iVar1 <= *(int *)(*(long *)(this + 0x1c0) + 4))) {
      iVar6 = iVar1 + -1;
      uVar5 = FUN_002fc108(this + 0x1c0,iVar6);
      local_10 = (QString *)&local_18;
      local_8 = iVar6;
      FUN_0030b758(&local_10,uVar5);
      if ((0 < iVar6) && (((uVar5 & 0xffff) + 0x2400 & 0xffff) < 0x400)) {
        iVar6 = FUN_002fc108(this + 0x1c0,iVar1 + -2);
        if ((iVar6 + 0x2800U & 0xffff) < 0x400) {
          local_10 = (QString *)&local_18;
          local_8 = iVar1 + -2;
          FUN_0030b758(&local_10,iVar6);
        }
      }
    }
  }
  else if ((*(int *)(this + 0x290) == 3) && (((byte)this[0x2ae] >> 5 & 1) == 0)) {
    QString::fill((QString *)&local_18,*(undefined2 *)(this + 0x2a6),0xffffffff);
  }
  FUN_0024692c((QString *)&local_18);
  lVar7 = 0;
  lVar8 = *(long *)(local_18 + 0x10);
  iVar1 = *(int *)(local_18 + 4);
  do {
    if (iVar1 <= (int)lVar7) {
      cVar4 = ::operator==((QString *)&local_18,aQStack_20);
      if ((cVar4 == '\0') || (param_1)) {
        QTextLayout::setText((QString *)(this + 0x1b8));
        updateLayout(this);
        QQuickTextInput::displayTextChanged(*(QQuickTextInput **)(this + 8));
      }
      FUN_0021a56c((QString *)&local_18);
      FUN_0021a56c(aQStack_20);
      return;
    }
    uVar2 = *(ushort *)(local_18 + lVar7 * 2 + lVar8);
    if (uVar2 < 0x20) {
      if (uVar2 != 9) {
LAB_00306730:
        *(undefined2 *)(local_18 + lVar7 * 2 + lVar8) = 0x20;
      }
    }
    else if (((ushort)(uVar2 + 0xdfd8) < 2) || (uVar2 == 0xfffc)) goto LAB_00306730;
    lVar7 = lVar7 + 1;
  } while( true );
}

