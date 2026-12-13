// 功能：功能未能确认；可见对 QAbstractAnimationJob::stop、QAbstractAnimationJob::start 的调用。
// rea decompile_all
// name: FUN_0023ae54
// address: 0x23ae54
// body: available
// range: 0x23ae54-0x23aff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023ae54(long param_1,long param_2)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  long *plVar4;
  long local_18 [2];
  long local_8;
  
  local_18[0] = param_2;
  lVar1 = FUN_0023c680(*(long *)(param_1 + 0x88) + 8,local_18);
  iVar3 = *(int *)(lVar1 + 0x20);
  FUN_0023c860(*(long *)(param_1 + 0x88) + 8,lVar1);
  piVar2 = *(int **)(param_1 + 0x88);
  if (*piVar2 == iVar3) {
    *piVar2 = 0;
    local_8 = FUN_0023c608(piVar2 + 2);
    while( true ) {
      lVar1 = FUN_0023c5e4(*(long *)(param_1 + 0x88) + 8);
      if (local_8 == lVar1) break;
      if (**(int **)(param_1 + 0x88) < *(int *)(local_8 + 0x20)) {
        **(int **)(param_1 + 0x88) = *(int *)(local_8 + 0x20);
      }
      FUN_0023c4c4(&local_8);
    }
  }
  if (*(int *)(*(long *)(*(long *)(param_1 + 0x88) + 8) + 0x14) == 0) {
    QAbstractAnimationJob::stop();
    *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x18) = 0;
  }
  else if (*(int *)(param_1 + 0x34) != 2) {
    QAbstractAnimationJob::stop();
    lVar1 = *(long *)(param_1 + 0x88);
    *(undefined1 *)(lVar1 + 0x18) = 1;
    *(undefined4 *)(lVar1 + 0x1c) = 0;
    *(uint *)(lVar1 + 0x28) = -(uint)(*(int *)(lVar1 + 0x24) == 0);
    QAbstractAnimationJob::start();
  }
  if (*(long *)(*(long *)(param_1 + 0x88) + 0x30) != 0) {
    iVar3 = 0;
    while( true ) {
      plVar4 = *(long **)(*(long *)(param_1 + 0x88) + 0x30);
      lVar1 = *plVar4;
      if (*(int *)(lVar1 + 0xc) - *(int *)(lVar1 + 8) <= iVar3) break;
      lVar1 = *(long *)(lVar1 + ((long)iVar3 + (long)*(int *)(lVar1 + 8)) * 8 + 0x10);
      if ((*(long *)(lVar1 + 8) == local_18[0]) || (local_18[0] == *(long *)(lVar1 + 0x28))) {
        if (-1 < iVar3) {
          FUN_0023cd8c(plVar4);
          operator_delete(*(void **)(*plVar4 + ((long)*(int *)(*plVar4 + 8) + (long)iVar3) * 8 +
                                    0x10));
          QListData::remove((int)plVar4);
        }
        iVar3 = iVar3 + -1;
      }
      iVar3 = iVar3 + 1;
    }
  }
  return;
}

