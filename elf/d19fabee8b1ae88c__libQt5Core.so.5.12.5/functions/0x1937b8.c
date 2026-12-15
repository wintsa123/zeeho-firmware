// 功能：QAbstractAnimation：设置 CurrentTime。
// rea decompile_all
// name: QAbstractAnimation::setCurrentTime
// address: 0x1937b8
// body: available
// range: 0x1937b8-0x19391b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x193884 to 0x18df60 QAbstractAnimation::stop (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractAnimation::setCurrentTime(int) */

void __thiscall QAbstractAnimation::setCurrentTime(QAbstractAnimation *this,int param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 < 0) {
    param_1 = 0;
  }
  lVar3 = *(long *)(this + 8);
  iVar4 = (**(code **)(*(long *)this + 0x60))();
  iVar1 = *(int *)(lVar3 + 0x80);
  iVar2 = *(int *)(lVar3 + 0x84);
  if (iVar4 < 1) {
    iVar6 = iVar4;
    if (iVar4 != -1) goto LAB_001937f8;
    *(int *)(lVar3 + 0x78) = param_1;
  }
  else {
    if (iVar1 < 0) {
      iVar6 = -1;
    }
    else {
      iVar6 = iVar1 * iVar4;
LAB_001937f8:
      if (iVar6 < param_1) {
        param_1 = iVar6;
      }
    }
    *(int *)(lVar3 + 0x78) = param_1;
    if (0 < iVar4) {
      iVar5 = 0;
      if (iVar4 != 0) {
        iVar5 = param_1 / iVar4;
      }
      goto LAB_00193810;
    }
  }
  iVar5 = 0;
LAB_00193810:
  *(int *)(lVar3 + 0x84) = iVar5;
  if (iVar1 == iVar5) {
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    *(int *)(lVar3 + 0x7c) = iVar4;
    *(int *)(lVar3 + 0x84) = iVar1;
  }
  else if (*(int *)(lVar3 + 0x74) == 0) {
    if (0 < iVar4) {
      iVar1 = 0;
      if (iVar4 != 0) {
        iVar1 = param_1 / iVar4;
      }
      param_1 = param_1 - iVar1 * iVar4;
    }
    *(int *)(lVar3 + 0x7c) = param_1;
  }
  else {
    if (0 < iVar4) {
      iVar1 = 0;
      if (iVar4 != 0) {
        iVar1 = (param_1 + -1) / iVar4;
      }
      param_1 = ((param_1 + -1) - iVar1 * iVar4) + 1;
    }
    *(int *)(lVar3 + 0x7c) = param_1;
    if (param_1 == iVar4) {
      *(int *)(lVar3 + 0x84) = iVar5 + -1;
    }
  }
  (**(code **)(*(long *)this + 0x68))(this,*(undefined4 *)(lVar3 + 0x7c));
  if (*(int *)(lVar3 + 0x84) != iVar2) {
    currentLoopChanged(this,*(int *)(lVar3 + 0x84));
  }
  if (*(int *)(lVar3 + 0x74) == 0) {
    if (*(int *)(lVar3 + 0x78) != iVar6) {
      return;
    }
  }
  else {
    if (*(int *)(lVar3 + 0x74) != 1) {
      return;
    }
    if (*(int *)(lVar3 + 0x78) != 0) {
      return;
    }
  }
  stop(this);
  return;
}

