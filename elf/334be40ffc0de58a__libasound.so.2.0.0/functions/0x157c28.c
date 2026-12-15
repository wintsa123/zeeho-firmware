// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00157c28
// address: 0x157c28
// body: available
// range: 0x157c28-0x157d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00157c28(long param_1,long *param_2,long param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  long *__ptr;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar4;
  
  __ptr = (long *)param_4[5];
  iVar3 = 0;
  plVar4 = __ptr;
  do {
    if ((int)param_4[4] <= iVar3) {
      uVar1 = (int)param_4[4] + 1;
      __ptr = realloc(__ptr,-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
      if (__ptr == (long *)0x0) {
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 2) = 0xffffffff;
        param_2[3] = 0;
      }
      else {
        lVar2 = param_4[4];
        *(int *)(param_4 + 4) = (int)lVar2 + 1;
        __ptr[(int)lVar2] = param_1;
LAB_00157ca0:
        UNRECOVERED_JUMPTABLE = (code *)param_2[7];
        lVar2 = *param_4;
        if (*param_4 == 0) {
          lVar2 = param_3;
        }
        *param_2 = lVar2;
        param_2[1] = param_4[1];
        *(int *)(param_2 + 2) = (int)param_4[2];
        param_2[3] = param_4[3];
        param_4[5] = (long)__ptr;
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00157ce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(param_1,param_3);
          return;
        }
      }
      return;
    }
    if (*plVar4 == 0) {
      *plVar4 = param_1;
      goto LAB_00157ca0;
    }
    iVar3 = iVar3 + 1;
    plVar4 = plVar4 + 1;
  } while( true );
}

