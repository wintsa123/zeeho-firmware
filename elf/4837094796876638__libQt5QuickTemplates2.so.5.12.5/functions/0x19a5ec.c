// 功能：功能未能确认；可见对 QQuickItem::keyReleaseEvent、isEditable 的调用。
// rea decompile_all
// name: QQuickComboBox::keyReleaseEvent
// address: 0x19a5ec
// body: available
// range: 0x19a5ec-0x19a6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickComboBox::keyReleaseEvent(QKeyEvent*) */

void __thiscall QQuickComboBox::keyReleaseEvent(QQuickComboBox *this,QKeyEvent *param_1)

{
  int iVar1;
  QKeyEvent QVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  
  lVar6 = *(long *)(this + 8);
  QQuickItem::keyReleaseEvent((QKeyEvent *)this);
  QVar2 = param_1[0x3a];
  *(undefined1 *)(lVar6 + 0x1dd) = 0;
  if (((byte)QVar2 & 1) != 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 < 0x1000006) {
    if (iVar1 < 0x1000004) {
      if (iVar1 == 0x20) {
        cVar3 = isEditable(this);
        if (cVar3 == '\0') {
          FUN_00198fc4(lVar6,1);
        }
        goto LAB_0019a688;
      }
      iVar5 = 0x1000000;
      goto LAB_0019a648;
    }
    cVar3 = isEditable(this);
    if ((cVar3 != '\0') && (cVar3 = FUN_001976b8(lVar6), cVar3 == '\0')) goto LAB_0019a688;
    uVar4 = FUN_001976b8(lVar6);
  }
  else {
    iVar5 = 0x1000061;
LAB_0019a648:
    if (iVar1 != iVar5) {
      return;
    }
    cVar3 = FUN_001976b8(lVar6);
    if (cVar3 == '\0') {
      return;
    }
    uVar4 = 0;
  }
  FUN_00198f58(lVar6,uVar4);
LAB_0019a688:
  setPressed(this,false);
  param_1[0x12] = (QKeyEvent)((byte)param_1[0x12] | 4);
  return;
}

