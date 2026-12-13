// 功能：功能未能确认；可见对 memmove、realloc 的调用。
// rea decompile_all
// name: FUN_001032b0
// address: 0x1032b0
// body: available
// range: 0x1032b0-0x10341f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6597ebe73ef51289a4c582f43610fff3fc06ad0d507f467bbb9eaf961aa962e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103404 to 0x101940 oggpack_writeclear (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001032b0(long *param_1,void *param_2,ulong param_3,code *UNRECOVERED_JUMPTABLE,int param_5)

{
  size_t sVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  lVar3 = (long)((long)(int)param_1[1] + param_3) / 8 + *param_1;
  if (lVar3 < param_1[4]) {
LAB_00103334:
    sVar1 = (long)param_3 / 8;
    if ((int)param_1[1] == 0) {
      memmove((void *)param_1[3],param_2,sVar1);
      lVar3 = param_1[3];
      param_1[3] = lVar3 + sVar1;
      *param_1 = *param_1 + sVar1;
      *(undefined1 *)(lVar3 + sVar1) = 0;
    }
    else {
      for (lVar3 = 0; lVar3 < (long)sVar1; lVar3 = lVar3 + 1) {
        (*UNRECOVERED_JUMPTABLE)(param_1,*(undefined1 *)((long)param_2 + lVar3),8);
      }
    }
    uVar5 = param_3 & 7;
    if (-1 < (long)-param_3) {
      uVar5 = -(-param_3 & 7);
    }
    if (uVar5 == 0) {
      return;
    }
    uVar4 = (ulong)*(byte *)((long)param_2 + sVar1);
    if (param_5 != 0) {
      uVar4 = (ulong)((int)(uint)*(byte *)((long)param_2 + sVar1) >> (8U - (int)uVar5 & 0x1f));
    }
                    /* WARNING: Could not recover jumptable at 0x001033d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,uVar4);
    return;
  }
  if ((param_1[3] != 0) && (sVar1 = lVar3 + 0x100, param_1[4] <= (long)sVar1)) {
    param_1[4] = sVar1;
    pvVar2 = realloc((void *)param_1[2],sVar1);
    if (pvVar2 != (void *)0x0) {
      param_1[2] = (long)pvVar2;
      param_1[3] = (long)pvVar2 + *param_1;
      goto LAB_00103334;
    }
  }
  oggpack_writeclear(param_1);
  return;
}

