// 功能：功能未能确认；可见移动可重叠的内存区间、断开 Qt 信号连接的操作。
// rea decompile_all
// name: FUN_00199e00
// address: 0x199e00
// body: available
// range: 0x199e00-0x199fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00199e00(long param_1,uint param_2)

{
  void *__dest;
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  
  plVar9 = *(long **)(param_1 + 8);
  FUN_00198b40();
  lVar7 = *(long *)(param_1 + 0xb0);
  if ((int)param_2 < *(int *)(lVar7 + 4)) {
    lVar6 = *(long *)(lVar7 + 0x10);
    uVar5 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
    lVar8 = lVar6 + uVar5;
    if ((lVar7 + uVar5 + 4 + lVar6 != lVar7 + lVar8) && ((*(uint *)(lVar7 + 8) & 0x7fffffff) != 0))
    {
      lVar8 = lVar8 - lVar6;
      FUN_0019a7a4(param_1 + 0xb0);
      lVar7 = *(long *)(param_1 + 0xb0);
      __dest = (void *)(lVar7 + lVar8 + *(long *)(lVar7 + 0x10));
      memmove(__dest,(void *)((long)__dest + 4),
              (((long)*(int *)(lVar7 + 4) + -1) - (lVar8 >> 2)) * 4);
      *(int *)(*(long *)(param_1 + 0xb0) + 4) = *(int *)(*(long *)(param_1 + 0xb0) + 4) + -1;
    }
  }
  uVar4 = FUN_001944e0(param_1 + 0x98,param_1 + 0xa0,0);
  uVar5 = uVar4 & 0xffffffff;
  if ((int)uVar4 == -1) {
    QObject::disconnect(*(QObject **)(param_1 + 0xa0),(char *)0x0,*(QObject **)(param_1 + 8),
                        "1_q_uncontrolledAnimationFinished()");
    iVar1 = FUN_001943e0(param_1 + 0x98);
    if ((int)param_2 < iVar1) {
      uVar5 = (ulong)param_2;
    }
    else if (0 < (int)param_2) {
      uVar5 = (ulong)(param_2 - 1);
    }
    FUN_001998b4(param_1,uVar5,0);
  }
  else if ((int)param_2 < *(int *)(param_1 + 0xa8)) {
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + -1;
  }
  *(undefined4 *)(param_1 + 0x7c) = 0;
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0xa8); iVar1 = iVar1 + 1) {
    iVar2 = FUN_00199458(param_1,iVar1);
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + iVar2;
  }
  if ((int)uVar4 != -1) {
    *(int *)(param_1 + 0x7c) =
         *(int *)(param_1 + 0x7c) + *(int *)(*(long *)(*(long *)(param_1 + 0xa0) + 8) + 0x78);
  }
  iVar1 = *(int *)(param_1 + 0x7c);
  iVar2 = *(int *)(param_1 + 0x80);
  iVar3 = (**(code **)(*plVar9 + 0x60))(plVar9);
  *(int *)(param_1 + 0x78) = iVar1 + iVar2 * iVar3;
  return;
}

