// 功能：QAbstractAnimationJob：设置 CurrentTime。
// rea decompile_all
// name: QAbstractAnimationJob::setCurrentTime
// address: 0x32fdc0
// body: available
// range: 0x32fdc0-0x32ffff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractAnimationJob::setCurrentTime(int) */

void __thiscall QAbstractAnimationJob::setCurrentTime(QAbstractAnimationJob *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined1 *puVar7;
  char local_1;
  
  if (param_1 < 0) {
    param_1 = 0;
  }
  iVar3 = (**(code **)(*(long *)this + 0x10))();
  iVar1 = *(int *)(this + 0x30);
  if (iVar3 < 0) {
    if (*(int *)(this + 0x20) != 0) {
      iVar6 = iVar3;
      if (iVar3 == -1) goto LAB_0032fee0;
      goto LAB_0032fec8;
    }
    iVar3 = *(int *)(this + 0x34);
    if ((iVar3 < 0) || (param_1 < iVar3)) {
LAB_0032fe38:
      iVar3 = param_1;
      iVar6 = -1;
    }
    else {
      if (*(int *)(this + 0x10) + -1 != iVar1) {
        *(int *)(this + 0x30) = iVar1 + 1;
        *(undefined4 *)(this + 0x34) = 0xffffffff;
        *(int *)(this + 0x38) = iVar3;
        param_1 = iVar3;
        goto LAB_0032fe38;
      }
      iVar6 = iVar3;
    }
    *(int *)(this + 0x28) = iVar3;
    param_1 = iVar3 - *(int *)(this + 0x38);
LAB_0032fe48:
    *(int *)(this + 0x2c) = param_1;
  }
  else {
    if (iVar3 == 0) {
      iVar6 = 0;
LAB_0032fec8:
      if (iVar6 < param_1) {
        param_1 = iVar6;
      }
    }
    else {
      if (-1 < *(int *)(this + 0x10)) {
        iVar6 = iVar3 * *(int *)(this + 0x10);
        goto LAB_0032fec8;
      }
      iVar6 = -1;
    }
LAB_0032fee0:
    *(int *)(this + 0x28) = param_1;
    if (iVar3 < 1) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = param_1 / iVar3;
      }
    }
    *(int *)(this + 0x30) = iVar4;
    if (*(int *)(this + 0x10) == iVar4) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      iVar4 = iVar4 + -1;
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      *(int *)(this + 0x2c) = iVar3;
LAB_0032ff14:
      *(int *)(this + 0x30) = iVar4;
    }
    else {
      if (*(int *)(this + 0x20) == 0) {
        if (0 < iVar3) {
          iVar4 = 0;
          if (iVar3 != 0) {
            iVar4 = param_1 / iVar3;
          }
          param_1 = param_1 - iVar4 * iVar3;
        }
        goto LAB_0032fe48;
      }
      if (0 < iVar3) {
        iVar2 = 0;
        if (iVar3 != 0) {
          iVar2 = (param_1 + -1) / iVar3;
        }
        param_1 = ((param_1 + -1) - iVar2 * iVar3) + 1;
      }
      *(int *)(this + 0x2c) = param_1;
      if (iVar3 == param_1) {
        iVar4 = iVar4 + -1;
        goto LAB_0032ff14;
      }
    }
  }
  if ((*(int *)(this + 0x30) != iVar1) && (*(long *)(this + 0x18) == 0)) {
    fireTopLevelAnimationLoopChanged(this);
  }
  puVar7 = *(undefined1 **)(this + 8);
  pcVar5 = *(code **)(*(long *)this + 0x18);
  local_1 = '\0';
  *(char **)(this + 8) = &local_1;
  (*pcVar5)(this,*(undefined4 *)(this + 0x2c));
  if (local_1 != '\0') {
    if (puVar7 == (undefined1 *)0x0) {
      return;
    }
    *puVar7 = 1;
    return;
  }
  *(undefined1 **)(this + 8) = puVar7;
  if (*(int *)(this + 0x30) != iVar1) {
    currentLoopChanged(this);
  }
  if (*(int *)(this + 0x20) == 0) {
    if (*(int *)(this + 0x28) != iVar6) goto LAB_0032ffe0;
  }
  else if ((*(int *)(this + 0x20) != 1) || (*(int *)(this + 0x28) != 0)) goto LAB_0032ffe0;
  puVar7 = *(undefined1 **)(this + 8);
  *(char **)(this + 8) = &local_1;
  local_1 = '\0';
  stop(this);
  if (local_1 != '\0') {
    if (puVar7 == (undefined1 *)0x0) {
      return;
    }
    *puVar7 = 1;
    return;
  }
  *(undefined1 **)(this + 8) = puVar7;
LAB_0032ffe0:
  if (((byte)this[0x70] >> 4 & 1) != 0) {
    currentTimeChanged(this,*(int *)(this + 0x2c));
  }
  return;
}

