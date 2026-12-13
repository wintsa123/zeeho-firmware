// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00413268
// address: 0x413268
// body: available
// range: 0x413268-0x4133ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4132f0 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413268(long param_1,int *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  size_t __n;
  long *plVar3;
  int *piVar4;
  long *plVar5;
  long lVar6;
  
  FUN_0041af0c(param_1 + 0x230);
  if (((param_2 != (int *)0x0) && (*param_2 != 0)) || (param_3 == 0)) {
    return;
  }
  plVar3 = *(long **)(param_1 + 0x1f0);
  plVar5 = (long *)**(long **)(param_1 + 0x1f0);
  do {
    if (plVar3 == (long *)(param_1 + 0x1f0)) {
      FUN_004161dc(2,"BSS: last_scan_res_used=%u/%u",*(undefined4 *)(param_1 + 0x228),
                   *(undefined4 *)(param_1 + 0x22c));
      return;
    }
    iVar1 = FUN_00412e80(param_1,plVar3);
    if (iVar1 == 0) {
      if (param_2 == (int *)0x0) {
LAB_00413390:
        if (*(uint *)(plVar3 + 5) < *(uint *)(param_1 + 0x218)) {
          *(int *)((long)plVar3 + 0x24) = *(int *)((long)plVar3 + 0x24) + 1;
        }
        if (*(uint *)(*(long *)(param_1 + 0xe0) + 500) <= *(uint *)((long)plVar3 + 0x24)) {
          FUN_00412fe8(param_1,plVar3,"no match in scan");
        }
      }
      else if (*(long *)(param_2 + 4) == 0) {
LAB_00413340:
        lVar2 = *(long *)(param_2 + 0x46);
        if (lVar2 == 0) goto LAB_00413390;
        piVar4 = param_2 + 6;
        lVar6 = 0;
        do {
          if (((*(void **)piVar4 == (void *)0x0) || (__n = *(size_t *)(piVar4 + 2), __n == 0)) ||
             ((__n == plVar3[0xc] &&
              (iVar1 = memcmp(*(void **)piVar4,(void *)((long)plVar3 + 0x3c),__n), iVar1 == 0))))
          goto LAB_00413390;
          lVar6 = lVar6 + 1;
          piVar4 = piVar4 + 4;
        } while (lVar2 != lVar6);
      }
      else {
        lVar2 = 0;
        do {
          if (*(int *)(plVar3 + 0xd) == *(int *)(*(long *)(param_2 + 2) + lVar2 * 4))
          goto LAB_00413340;
          lVar2 = lVar2 + 1;
        } while (*(long *)(param_2 + 4) != lVar2);
      }
    }
    plVar3 = plVar5;
    plVar5 = (long *)*plVar5;
  } while( true );
}

