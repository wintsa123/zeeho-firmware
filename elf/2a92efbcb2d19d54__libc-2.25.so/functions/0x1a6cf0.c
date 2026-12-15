// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_001a6cf0
// address: 0x1a6cf0
// body: available
// range: 0x1a6cf0-0x1a6e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a6d7c to 0x1a65d0 FUN_001a65d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001a6cf0(long *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  if (0x7fffffe < *(uint *)((long)param_1 + 0x34)) {
    return 0xc;
  }
  iVar5 = *(uint *)((long)param_1 + 0x34) * 2;
  if ((int)param_1[8] < iVar5) {
    iVar5 = (int)param_1[8];
  }
  if (iVar5 < param_2) {
    iVar5 = param_2;
  }
  uVar4 = FUN_001a5a28(param_1,iVar5);
  if (uVar4 == 0) {
    if ((void *)param_1[0x11] != (void *)0x0) {
      uVar1 = *(int *)((long)param_1 + 0x34) + 1;
      pvVar6 = realloc((void *)param_1[0x11],
                       -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
      if (pvVar6 == (void *)0x0) {
        return 0xc;
      }
      param_1[0x11] = (long)pvVar6;
    }
    if ((char)param_1[0xc] != '\0') {
      if ((int)param_1[0xd] < 2) {
        FUN_001a6c48(param_1);
        return 0;
      }
      uVar7 = FUN_001a65d0();
      return uVar7;
    }
    if (1 < (int)param_1[0xd]) {
      FUN_001a63b8(param_1);
      return 0;
    }
    lVar9 = param_1[10];
    if (lVar9 != 0) {
      iVar5 = *(int *)((long)param_1 + 0x2c);
      iVar3 = *(int *)((long)param_1 + 0x34);
      if ((int)param_1[8] < *(int *)((long)param_1 + 0x34)) {
        iVar3 = (int)param_1[8];
      }
      if (iVar5 < iVar3) {
        lVar8 = (long)iVar5;
        while( true ) {
          iVar2 = iVar5 + (int)param_1[5];
          iVar5 = iVar5 + 1;
          *(undefined1 *)(param_1[1] + lVar8) =
               *(undefined1 *)(lVar9 + (ulong)*(byte *)(*param_1 + (long)iVar2));
          lVar8 = lVar8 + 1;
          if (iVar3 == iVar5) break;
          lVar9 = param_1[10];
        }
      }
      *(int *)((long)param_1 + 0x2c) = iVar5;
      *(int *)(param_1 + 6) = iVar5;
      return 0;
    }
  }
  return (ulong)uVar4;
}

