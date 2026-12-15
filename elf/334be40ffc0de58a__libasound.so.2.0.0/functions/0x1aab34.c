// 功能：功能未能确认；可见对 tplg_elem_new_common、tplg_elem_free 的调用。
// rea decompile_all
// name: tplg_add_bytes
// address: 0x1aab34
// body: available
// range: 0x1aab34-0x1aacef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int tplg_add_bytes(undefined8 param_1,int *param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint *puVar4;
  void *__ptr;
  
  if (*param_2 == 2) {
    lVar3 = tplg_elem_new_common(param_1,0,*(undefined8 *)(param_2 + 2),5);
    if (lVar3 == 0) {
      return -0xc;
    }
    __ptr = *(void **)(lVar3 + 0x40);
    *(undefined4 *)((long)__ptr + 0xcc) = *(undefined4 *)(lVar3 + 0x34);
    iVar2 = FUN_001a9754(__ptr,param_2);
    if (iVar2 < 0) {
      tplg_elem_free(lVar3);
      return iVar2;
    }
    *(int *)((long)__ptr + 0xd0) = param_2[10];
    *(int *)((long)__ptr + 0xd4) = param_2[0xb];
    *(int *)((long)__ptr + 0xd8) = param_2[0xc];
    *(int *)((long)__ptr + 0xdc) = param_2[0xd];
    *(int *)((long)__ptr + 0xe4) = param_2[0xf];
    *(int *)((long)__ptr + 0xe0) = param_2[0xe];
    if (*(int **)(param_2 + 0x12) != (int *)0x0) {
      __ptr = realloc(__ptr,(ulong)(uint)(*(int *)(lVar3 + 0x34) + **(int **)(param_2 + 0x12)));
      if (__ptr == (void *)0x0) {
        tplg_elem_free(lVar3);
        return -0xc;
      }
      puVar4 = *(uint **)(param_2 + 0x12);
      uVar1 = *puVar4;
      *(void **)(lVar3 + 0x40) = __ptr;
      *(uint *)(lVar3 + 0x34) = *(int *)(lVar3 + 0x34) + uVar1;
      memcpy((void *)((long)__ptr + 0xf0),puVar4 + 1,(ulong)uVar1);
      *(undefined4 *)((long)__ptr + 0xec) = **(undefined4 **)(param_2 + 0x12);
    }
    if ((*(uint *)((long)__ptr + 0x34) >> 0x1c & 1) == 0) {
LAB_001aace0:
      if (param_3 != (long *)0x0) {
        *param_3 = lVar3;
      }
      return 0;
    }
    if ((*(uint *)((long)__ptr + 0x34) & 0x30) == 0x30) {
      if (*(int *)((long)__ptr + 0xd0) != 0) goto LAB_001aace0;
    }
    else {
      (*(code *)snd_lib_error)
                ("ctl.c",0x3d1,"tplg_add_bytes",0,"error: Invalid TLV bytes control access 0x%x\n");
    }
    tplg_elem_free(lVar3);
  }
  else {
    (*(code *)snd_lib_error)("ctl.c",0x3a4,"tplg_add_bytes",0,"error: invalid bytes type %d\n");
  }
  return -0x16;
}

