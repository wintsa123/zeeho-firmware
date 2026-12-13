// 功能：QQuickComboBox：处理按键按下事件。
// rea decompile_all
// name: QQuickComboBox::keyPressEvent
// address: 0x19a3f4
// body: available
// range: 0x19a3f4-0x19a5eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickComboBox::keyPressEvent(QKeyEvent*) */

void __thiscall QQuickComboBox::keyPressEvent(QQuickComboBox *this,QKeyEvent *param_1)

{
  char cVar1;
  QKeyEvent QVar2;
  int iVar3;
  long lVar4;
  long local_8;
  
  lVar4 = *(long *)(this + 8);
  QQuickItem::keyPressEvent((QKeyEvent *)this);
  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar3 == 0x1000010) {
    *(undefined1 *)(lVar4 + 0x1dd) = 1;
    cVar1 = FUN_001976b8(lVar4);
    iVar3 = 0;
    if (cVar1 == '\0') {
LAB_0019a5d4:
      FUN_00198d78(lVar4,iVar3,1);
    }
    else {
LAB_0019a5bc:
      FUN_00197484(lVar4,iVar3,1);
    }
  }
  else if (iVar3 < 0x1000011) {
    if (iVar3 != 0x1000000) {
      if (iVar3 < 0x1000001) {
        if (iVar3 == 0x20) {
          if (((byte)param_1[0x3a] & 1) == 0) {
LAB_0019a564:
            setPressed(this,true);
          }
          goto LAB_0019a54c;
        }
      }
      else if (iVar3 + 0xfefffffcU < 2) {
        cVar1 = FUN_001976b8(lVar4);
        if (cVar1 != '\0') goto LAB_0019a564;
        goto LAB_0019a54c;
      }
LAB_0019a444:
      cVar1 = isEditable(this);
      if (cVar1 == '\0') {
        local_8 = *(long *)(param_1 + 0x20);
        FUN_0019ad0c();
        iVar3 = *(int *)(local_8 + 4);
        FUN_0018cba8(&local_8);
        if (iVar3 != 0) {
          local_8 = *(long *)(param_1 + 0x20);
          FUN_0019ad0c();
          FUN_0019981c(lVar4,&local_8);
          FUN_0018cba8(&local_8);
          return;
        }
      }
      QVar2 = (QKeyEvent)((byte)param_1[0x12] & 0xfb);
      goto LAB_0019a554;
    }
LAB_0019a53c:
    cVar1 = FUN_001976b8(lVar4);
    if (cVar1 == '\0') {
      return;
    }
  }
  else {
    if (iVar3 != 0x1000013) {
      if (iVar3 < 0x1000014) {
        if (iVar3 == 0x1000011) {
          *(undefined1 *)(lVar4 + 0x1dd) = 1;
          cVar1 = FUN_001976b8(lVar4);
          if (cVar1 == '\0') {
            iVar3 = count(this);
            iVar3 = iVar3 + -1;
            goto LAB_0019a5d4;
          }
          iVar3 = count(this);
          iVar3 = iVar3 + -1;
          goto LAB_0019a5bc;
        }
      }
      else {
        if (iVar3 == 0x1000015) {
          *(undefined1 *)(lVar4 + 0x1dd) = 1;
          FUN_00198df0(lVar4);
          goto LAB_0019a54c;
        }
        if (iVar3 == 0x1000061) goto LAB_0019a53c;
      }
      goto LAB_0019a444;
    }
    *(undefined1 *)(lVar4 + 0x1dd) = 1;
    FUN_00198eb0(lVar4);
  }
LAB_0019a54c:
  QVar2 = (QKeyEvent)((byte)param_1[0x12] | 4);
LAB_0019a554:
  param_1[0x12] = QVar2;
  return;
}

