// 功能：功能未能确认；可见对 tplg_elem_lookup、get_priv_data 的调用。
// rea decompile_all
// name: tplg_copy_data
// address: 0x1af610
// body: available
// range: 0x1af610-0x1af737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplg_copy_data(long param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  void *pvVar5;
  
  lVar3 = tplg_elem_lookup(param_1 + 0x120,param_3 + 0x10,4,*(undefined4 *)(param_2 + 0x2c));
  if (lVar3 == 0) {
    (*(code *)snd_lib_error)
              ("data.c",0x440,"tplg_copy_data",0,
               "error: cannot find data \'%s\' referenced by element \'%s\'\n",param_3 + 0x10,
               param_2);
  }
  else {
    if ((*(int **)(lVar3 + 0x40) == (int *)0x0) || (**(int **)(lVar3 + 0x40) == 0)) {
LAB_001af6b0:
      *(long *)(param_3 + 8) = lVar3;
      return 0;
    }
    piVar4 = (int *)get_priv_data(param_2);
    if (piVar4 != (int *)0x0) {
      iVar1 = *piVar4;
      iVar2 = **(int **)(lVar3 + 0x40);
      pvVar5 = realloc(*(void **)(param_2 + 0x40),(long)(iVar2 + *(int *)(param_2 + 0x34)));
      if (pvVar5 == (void *)0x0) {
        return 0xfffffff4;
      }
      *(void **)(param_2 + 0x40) = pvVar5;
      piVar4 = (int *)get_priv_data(param_2);
      if (piVar4 != (int *)0x0) {
        *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + iVar2;
        *piVar4 = iVar1 + iVar2;
        *(undefined4 *)(lVar3 + 0x38) = 1;
        memcpy((void *)((long)piVar4 + (long)iVar1 + 4),(void *)(*(long *)(lVar3 + 0x40) + 4),
               (long)iVar2);
        goto LAB_001af6b0;
      }
    }
  }
  return 0xffffffea;
}

