// 功能：QAbstractAnimationJob：设置 状态。
// rea decompile_all
// name: QAbstractAnimationJob::setState
// address: 0x32fabc
// body: available
// range: 0x32fabc-0x32fd23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractAnimationJob::setState(QAbstractAnimationJob::State) */

void __thiscall QAbstractAnimationJob::setState(QAbstractAnimationJob *this,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  code *pcVar9;
  char local_1;
  
  if ((*(int *)(this + 0x24) == param_2) || (*(int *)(this + 0x10) == 0)) {
    return;
  }
  if (*(long *)(this + 0x68) == 0) {
    uVar8 = QQmlAnimationTimer::instance();
    *(undefined8 *)(this + 0x68) = uVar8;
  }
  iVar1 = *(int *)(this + 0x20);
  iVar7 = *(int *)(this + 0x24);
  iVar2 = *(int *)(this + 0x2c);
  iVar3 = *(int *)(this + 0x30);
  if ((param_2 - 1U < 2) && (iVar7 == 0)) {
    if (iVar1 == 0) {
      uVar6 = 0;
    }
    else if (*(int *)(this + 0x10) == -1) {
      uVar6 = (**(code **)(*(long *)this + 0x10))(this);
    }
    else {
      uVar6 = totalDuration(this);
    }
    *(undefined4 *)(this + 0x34) = 0xffffffff;
    *(undefined4 *)(this + 0x28) = uVar6;
    *(undefined4 *)(this + 0x2c) = uVar6;
    if (*(long *)(this + 0x18) == 0) {
      *(undefined4 *)(this + 0x38) = uVar6;
    }
  }
  *(int *)(this + 0x24) = param_2;
  if (*(long *)(this + 0x18) == 0) {
    bVar5 = true;
  }
  else {
    bVar5 = *(int *)(*(long *)(this + 0x18) + 0x24) == 0;
  }
  if (iVar7 == 2) {
    if ((param_2 == 1) && (((byte)this[0x70] & 1) != 0)) {
      QQmlAnimationTimer::ensureTimerUpdate(*(QQmlAnimationTimer **)(this + 0x68));
    }
    QQmlAnimationTimer::unregisterAnimation(*(QQmlAnimationTimer **)(this + 0x68),this);
  }
  else if (param_2 == 2) {
    QQmlAnimationTimer::registerAnimation(*(QQmlAnimationTimer **)(this + 0x68),this,bVar5);
  }
  if ((iVar7 == 0 && param_2 == 2) && (*(long *)(this + 0x18) == 0)) {
    fireTopLevelAnimationLoopChanged(this);
  }
  puVar4 = *(undefined1 **)(this + 8);
  pcVar9 = *(code **)(*(long *)this + 0x20);
  local_1 = '\0';
  *(char **)(this + 8) = &local_1;
  (*pcVar9)(this,param_2,iVar7);
  if (local_1 == '\0') {
    *(undefined1 **)(this + 8) = puVar4;
    if (param_2 != *(int *)(this + 0x24)) {
      return;
    }
    *(char **)(this + 8) = &local_1;
    local_1 = '\0';
    stateChanged(this,param_2,iVar7);
    if (local_1 == '\0') {
      *(undefined1 **)(this + 8) = puVar4;
      if (param_2 != *(int *)(this + 0x24)) {
        return;
      }
      if (param_2 == 0) {
        iVar7 = (**(code **)(*(long *)this + 0x10))(this);
        if ((((iVar7 == -1) || (*(int *)(this + 0x10) < 0)) ||
            ((iVar1 == 0 && (iVar2 + iVar3 * iVar2 == iVar7 * *(int *)(this + 0x10))))) ||
           (iVar2 == 0 && iVar1 == 1)) {
          finished(this);
          return;
        }
        return;
      }
      if (param_2 != 2) {
        return;
      }
      if (iVar7 != 0) {
        return;
      }
      *(undefined4 *)(this + 0x30) = 0;
      if (!bVar5) {
        return;
      }
      *(char **)(this + 8) = &local_1;
      local_1 = '\0';
      QQmlAnimationTimer::ensureTimerUpdate(*(QQmlAnimationTimer **)(this + 0x68));
      if (local_1 == '\0') {
        *(char **)(this + 8) = &local_1;
        local_1 = '\0';
        setCurrentTime(this,*(int *)(this + 0x28));
        if (local_1 == '\0') {
          *(undefined1 **)(this + 8) = puVar4;
          return;
        }
      }
    }
  }
  if (puVar4 != (undefined1 *)0x0) {
    *puVar4 = 1;
  }
  return;
}

