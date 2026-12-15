// 功能：功能未能确认；可见对 tplg_elem_new_common、tplg_elem_free 的调用。
// rea decompile_all
// name: tplg_add_enum
// address: 0x1aa944
// body: available
// range: 0x1aa944-0x1aab33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int tplg_add_enum(undefined8 param_1,int *param_2,long *param_3)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  char *__src;
  undefined8 *puVar7;
  uint *puVar8;
  undefined8 *puVar9;
  void *pvVar10;
  
  if (*param_2 != 3) {
    (*(code *)snd_lib_error)("ctl.c",0x35a,"tplg_add_enum",0,"error: invalid enum type %d\n");
    return -0x16;
  }
  lVar5 = tplg_elem_new_common(param_1,0,*(undefined8 *)(param_2 + 2),2);
  if (lVar5 == 0) {
LAB_001aaaf8:
    iVar4 = -0xc;
  }
  else {
    pvVar10 = *(void **)(lVar5 + 0x40);
    *(undefined4 *)((long)pvVar10 + 0xcc) = *(undefined4 *)(lVar5 + 0x34);
    iVar4 = FUN_001a9754(pvVar10,param_2);
    if (iVar4 < 0) {
      tplg_elem_free(lVar5);
      return iVar4;
    }
    iVar4 = param_2[0xc];
    iVar1 = param_2[0xd];
    *(int *)((long)pvVar10 + 0x15c) = iVar4;
    *(int *)((long)pvVar10 + 0x158) = iVar1;
    if (0x10 < iVar4) {
      iVar4 = 0x10;
    }
    lVar6 = *(long *)(param_2 + 0xe);
    *(int *)((long)pvVar10 + 0x154) = iVar4;
    if (lVar6 != 0) {
      for (lVar6 = 0; (int)lVar6 < iVar4; lVar6 = lVar6 + 1) {
        __src = *(char **)(*(long *)(param_2 + 0xe) + lVar6 * 8);
        if (__src != (char *)0x0) {
          strncpy((char *)((long)pvVar10 + lVar6 * 0x2c + 0x160),__src,0x2c);
        }
      }
    }
    if (*(long *)(param_2 + 0x10) != 0) {
      for (lVar6 = 0; (int)lVar6 < iVar4; lVar6 = lVar6 + 1) {
        puVar7 = *(undefined8 **)(*(long *)(param_2 + 0x10) + lVar6 * 8);
        if (puVar7 != (undefined8 *)0x0) {
          puVar9 = (undefined8 *)((long)pvVar10 + lVar6 * 0xb0 + 0x420);
          uVar2 = puVar7[1];
          *puVar9 = *puVar7;
          puVar9[1] = uVar2;
          uVar2 = puVar7[3];
          puVar9[2] = puVar7[2];
          puVar9[3] = uVar2;
          puVar9[4] = puVar7[4];
          *(undefined4 *)(puVar9 + 5) = *(undefined4 *)(puVar7 + 5);
        }
      }
    }
    if (*(int **)(param_2 + 0x12) != (int *)0x0) {
      pvVar10 = realloc(pvVar10,(ulong)(uint)(*(int *)(lVar5 + 0x34) + **(int **)(param_2 + 0x12)));
      if (pvVar10 == (void *)0x0) {
        tplg_elem_free(lVar5);
        goto LAB_001aaaf8;
      }
      puVar8 = *(uint **)(param_2 + 0x12);
      uVar3 = *puVar8;
      *(void **)(lVar5 + 0x40) = pvVar10;
      *(uint *)(lVar5 + 0x34) = *(int *)(lVar5 + 0x34) + uVar3;
      memcpy((void *)((long)pvVar10 + 0x6e4),puVar8 + 1,(ulong)uVar3);
      *(undefined4 *)((long)pvVar10 + 0x6e0) = **(undefined4 **)(param_2 + 0x12);
    }
    if (param_3 != (long *)0x0) {
      *param_3 = lVar5;
    }
    iVar4 = 0;
  }
  return iVar4;
}

