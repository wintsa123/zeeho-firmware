// 功能：功能未能确认；可见对 isScrollGestureEnabled、wheel 的调用。
// rea decompile_all
// name: QQuickMouseArea::wheelEvent
// address: 0x320c5c
// body: available
// range: 0x320c5c-0x320d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x320cac to 0x20b9a0 QQuickItem::wheelEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMouseArea::wheelEvent(QWheelEvent*) */

void __thiscall QQuickMouseArea::wheelEvent(QQuickMouseArea *this,QWheelEvent *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  QWheelEvent QVar7;
  char cVar8;
  undefined1 uVar9;
  long lVar10;
  undefined8 uVar11;
  
  lVar10 = *(long *)(this + 8);
  if ((*(byte *)(lVar10 + 0x140) & 1) != 0) {
    cVar8 = isScrollGestureEnabled(this);
    QVar7 = param_1[0x5c];
    if ((cVar8 != '\0') || (((byte)QVar7 & 0xc) == 0)) {
      uVar11 = *(undefined8 *)(param_1 + 0x28);
      uVar5 = *(undefined4 *)(param_1 + 0x14);
      uVar1 = *(undefined4 *)(param_1 + 0x40);
      uVar3 = *(undefined4 *)(param_1 + 0x44);
      uVar2 = *(undefined4 *)(param_1 + 0x48);
      uVar4 = *(undefined4 *)(param_1 + 0x4c);
      uVar6 = *(undefined4 *)(param_1 + 0x58);
      *(undefined8 *)(lVar10 + 0x210) = *(undefined8 *)(param_1 + 0x20);
      *(undefined8 *)(lVar10 + 0x218) = uVar11;
      *(byte *)(lVar10 + 0x238) = (byte)QVar7 >> 4 & 1;
      *(undefined4 *)(lVar10 + 0x220) = uVar2;
      *(undefined4 *)(lVar10 + 0x224) = uVar4;
      *(undefined4 *)(lVar10 + 0x228) = uVar1;
      *(undefined4 *)(lVar10 + 0x22c) = uVar3;
      *(undefined4 *)(lVar10 + 0x230) = uVar6;
      *(undefined4 *)(lVar10 + 0x234) = uVar5;
      *(undefined1 *)(lVar10 + 0x239) = 1;
      uVar9 = FUN_0031f000(lVar10);
      *(undefined1 *)(lVar10 + 0x239) = uVar9;
      wheel(this,(QQuickWheelEvent *)(lVar10 + 0x200));
      if (*(char *)(lVar10 + 0x239) != '\0') {
        return;
      }
    }
  }
  QQuickItem::wheelEvent((QQuickItem *)this,param_1);
  return;
}

