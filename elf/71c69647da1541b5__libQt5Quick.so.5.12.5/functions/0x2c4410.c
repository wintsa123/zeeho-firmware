// 功能：QQuickWindowPrivate：检查 IfDoubleTapped。
// rea decompile_all
// name: QQuickWindowPrivate::checkIfDoubleTapped
// address: 0x2c4410
// body: available
// range: 0x2c4410-0x2c44eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::checkIfDoubleTapped(unsigned long, QPoint) */

undefined8 __thiscall
QQuickWindowPrivate::checkIfDoubleTapped(QQuickWindowPrivate *this,long param_1,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  QVariant aQStack_10 [16];
  
  if (*(long *)(this + 400) != 0) {
    iVar2 = (int)param_3 - *(int *)(this + 0x198);
    iVar1 = *(int *)(this + 0x19c);
    (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x58))
              (aQStack_10,QGuiApplicationPrivate::platform_theme,0x21);
    iVar3 = QVariant::toInt((bool *)aQStack_10);
    QVariant::~QVariant(aQStack_10);
    iVar4 = -iVar2;
    if (-1 < iVar2) {
      iVar4 = iVar2;
    }
    if (iVar4 <= iVar3) {
      iVar1 = (int)((ulong)param_3 >> 0x20) - iVar1;
      iVar4 = -iVar1;
      if (-1 < iVar1) {
        iVar4 = iVar1;
      }
      if (iVar4 <= iVar3) {
        lVar5 = *(long *)(this + 400);
        QGuiApplication::styleHints();
        iVar4 = QStyleHints::mouseDoubleClickInterval();
        if ((ulong)(param_1 - lVar5) < (ulong)(long)iVar4) {
          *(undefined8 *)(this + 400) = 0;
          return 1;
        }
      }
    }
  }
  *(long *)(this + 400) = param_1;
  *(undefined8 *)(this + 0x198) = param_3;
  return 0;
}

