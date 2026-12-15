// 功能：功能未能确认；可见对 QQuickTransition::enabled 的调用。
// rea decompile_all
// name: QQuickItemViewTransitioner::canTransition
// address: 0x358104
// body: available
// range: 0x358104-0x35820b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3581a8 to 0x208f00 QQuickTransition::enabled (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemViewTransitioner::canTransition(QQuickItemViewTransitioner::TransitionType, bool) const
    */

ulong __thiscall
QQuickItemViewTransitioner::canTransition(QQuickItemViewTransitioner *this,int param_2,byte param_3)

{
  byte bVar1;
  QQuickTransition *this_00;
  ulong uVar2;
  
  if ((param_2 != 0 & (param_3 ^ 1)) == 0) {
code_r0x00358140:
    switch(param_2) {
    case 1:
      goto switchD_00358154_caseD_1;
    case 2:
switchD_00358154_caseD_2:
      if (param_3 == 0) {
        this_00 = *(QQuickTransition **)(this + 0x88);
      }
      else {
        this_00 = *(QQuickTransition **)(this + 0x68);
      }
      break;
    case 3:
switchD_00358154_caseD_3:
      if (param_3 == 0) {
        this_00 = *(QQuickTransition **)(this + 200);
      }
      else {
        this_00 = *(QQuickTransition **)(this + 0xa8);
      }
      break;
    case 4:
      if (param_3 == 0) {
switchD_00358208_caseD_4:
        this_00 = *(QQuickTransition **)(this + 0x108);
      }
      else {
        this_00 = *(QQuickTransition **)(this + 0xe8);
      }
      break;
    default:
      goto switchD_00358154_default;
    }
LAB_00358198:
    if (this_00 != (QQuickTransition *)0x0) {
      uVar2 = QQuickTransition::enabled(this_00);
      return uVar2;
    }
  }
  else {
    if (param_2 != 1) {
      if (*(QQuickTransition **)(this + 0x128) == (QQuickTransition *)0x0) goto code_r0x00358140;
      bVar1 = QQuickTransition::enabled(*(QQuickTransition **)(this + 0x128));
      if (bVar1 != 0) {
        return (ulong)bVar1;
      }
      switch(param_2) {
      case 1:
        break;
      case 2:
        goto switchD_00358154_caseD_2;
      case 3:
        goto switchD_00358154_caseD_3;
      case 4:
        goto switchD_00358208_caseD_4;
      default:
        goto switchD_00358208_default;
      }
    }
switchD_00358154_caseD_1:
    if (this[0x148] != (QQuickItemViewTransitioner)0x0) {
      this_00 = *(QQuickTransition **)(this + 0x48);
      goto LAB_00358198;
    }
  }
switchD_00358154_default:
switchD_00358208_default:
  return 0;
}

