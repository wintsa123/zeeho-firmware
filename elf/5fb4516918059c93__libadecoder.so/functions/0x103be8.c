// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00103be8
// address: 0x103be8
// body: available
// range: 0x103be8-0x103c93 inclusive
// range: 0x103c98-0x103cfb inclusive
// range: 0x103d00-0x103d0b inclusive
// range: 0x103d10-0x103d13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103cf8 to 0x102730 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00103be8(ulong param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  pthread_mutex_t *__mutex;
  
  if (param_2 == 0) {
    return param_1;
  }
  __mutex = *(pthread_mutex_t **)(param_2 + 0x88);
  iVar3 = *(int *)(param_2 + 0x30);
  if ((int)param_1 < *(int *)(param_2 + 0x30)) {
    iVar3 = (int)param_1;
  }
  pthread_mutex_lock(__mutex);
  uVar1 = *(long *)(param_2 + 0x28) + (long)iVar3;
  *(ulong *)(param_2 + 0x28) = uVar1;
  if ((ulong)(*(long *)(param_2 + 0x18) + (long)*(int *)(param_2 + 0x20)) <= uVar1) {
    *(ulong *)(param_2 + 0x28) = uVar1 - (long)*(int *)(param_2 + 0x20);
  }
  *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) - iVar3;
  *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + iVar3;
  pthread_mutex_unlock(__mutex);
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + iVar3;
  FUN_001039e0(param_2);
  pthread_mutex_lock(__mutex);
  if (0 < iVar3) {
    plVar9 = *(long **)(param_2 + 0x48);
    iVar7 = (int)plVar9[2];
    if (iVar7 != 0) {
      iVar8 = 0;
      while( true ) {
        iVar4 = iVar3 - iVar8;
        iVar7 = iVar7 + -1;
        uVar6 = *(uint *)(plVar9 + 1) + 1;
        lVar2 = *plVar9 + (ulong)*(uint *)(plVar9 + 1) * 0x20;
        iVar5 = *(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x1c);
        iVar8 = iVar8 + iVar5;
        if (iVar4 < iVar5) break;
        *(int *)(plVar9 + 2) = iVar7;
        if (0xfff < uVar6) {
          uVar6 = 0;
        }
        *(uint *)(plVar9 + 1) = uVar6;
        if ((iVar3 <= iVar8) || (iVar7 == 0)) goto LAB_00103ce8;
      }
      *(int *)(lVar2 + 0x1c) = iVar4 + *(int *)(lVar2 + 0x1c);
    }
  }
LAB_00103ce8:
  uVar6 = pthread_mutex_unlock(__mutex);
  return (ulong)uVar6;
}

