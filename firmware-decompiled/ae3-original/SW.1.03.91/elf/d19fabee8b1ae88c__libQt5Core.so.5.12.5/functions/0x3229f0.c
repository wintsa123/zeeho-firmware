// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x138 处的操作。
// rea decompile_all
// name: FUN_003229f0
// address: 0x3229f0
// body: available
// range: 0x3229f0-0x322c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003229f0(long param_1)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 *local_18;
  undefined8 auStack_10 [2];
  
  plVar1 = (long *)(param_1 + 0x140);
  FUN_00328f54(plVar1,*(int *)(param_1 + 0x138) + 1);
  for (lVar6 = 0; (int)lVar6 <= *(int *)(param_1 + 0x138); lVar6 = lVar6 + 1) {
    lVar7 = *(long *)(param_1 + 0x130) + lVar6 * 0x30;
    cVar3 = FUN_0019a450(*plVar1);
    if (cVar3 != '\0') {
      uVar2 = *(uint *)(*plVar1 + 8);
      if ((uVar2 & 0x7fffffff) == 0) {
        lVar4 = FUN_00328c94(0,2);
        *plVar1 = lVar4;
      }
      else {
        FUN_00328ca8(plVar1,*(undefined4 *)(*plVar1 + 4),uVar2 & 0x7fffffff,0);
      }
    }
    lVar4 = *plVar1 + *(long *)(*plVar1 + 0x10) + lVar6 * 0x38;
    FUN_003274d0(auStack_10,lVar7);
    FUN_0032755c(lVar4,auStack_10);
    FUN_00198570(auStack_10);
    FUN_003274d0(auStack_10,lVar7 + 0x20);
    FUN_0032755c(lVar4 + 0x10,auStack_10);
    FUN_00198570(auStack_10);
    FUN_003274d0(auStack_10,lVar7 + 0x10);
    FUN_0032755c(lVar4 + 0x20,auStack_10);
    FUN_00198570(auStack_10);
  }
  *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
  plVar1 = (long *)(param_1 + 0x160);
  FUN_00329340(plVar1,*(int *)(param_1 + 0x158) + 1);
  for (lVar6 = 0; (int)lVar6 <= *(int *)(param_1 + 0x158); lVar6 = lVar6 + 1) {
    lVar7 = *(long *)(param_1 + 0x150) + lVar6 * 0x58;
    cVar3 = FUN_0019a450(*plVar1);
    if (cVar3 != '\0') {
      uVar2 = *(uint *)(*plVar1 + 8);
      if ((uVar2 & 0x7fffffff) == 0) {
        lVar4 = FUN_00329080(0,2);
        *plVar1 = lVar4;
      }
      else {
        FUN_00329094(plVar1,*(undefined4 *)(*plVar1 + 4),uVar2 & 0x7fffffff,0);
      }
    }
    lVar4 = *plVar1;
    lVar5 = *(long *)(lVar4 + 0x10);
    FUN_003274d0(auStack_10,lVar7);
    lVar4 = lVar4 + lVar6 * 0x58 + lVar5;
    FUN_0032755c(lVar4,auStack_10);
    FUN_00198570(auStack_10);
    FUN_003274d0(auStack_10,lVar7 + 0x10);
    FUN_0032755c(lVar4 + 0x10,auStack_10);
    FUN_00198570(auStack_10);
    FUN_003274d0(auStack_10,lVar7 + 0x30);
    FUN_0032755c(lVar4 + 0x20,auStack_10);
    FUN_00198570(auStack_10);
    FUN_003274d0(auStack_10,lVar7 + 0x20);
    FUN_0032755c(lVar4 + 0x30,auStack_10);
    FUN_00198570(auStack_10);
    FUN_003274d0(auStack_10,lVar7 + 0x40);
    FUN_0032755c(lVar4 + 0x40,auStack_10);
    FUN_00198570(auStack_10);
  }
  *(undefined4 *)(param_1 + 0x158) = 0xffffffff;
  auStack_10[0] = *(undefined8 *)(param_1 + 0x88);
  *(undefined1 **)(param_1 + 0x88) = QHashData::shared_null;
  local_18 = QHashData::shared_null;
  FUN_00327e18(auStack_10);
  FUN_00327e18(&local_18);
  return;
}

