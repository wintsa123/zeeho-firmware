// 功能：功能未能确认；可见对 tplg_elem_new_common、tplg_elem_free 的调用。
// rea decompile_all
// name: tplg_add_mixer
// address: 0x1aa780
// body: available
// range: 0x1aa780-0x1aa943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int tplg_add_mixer(undefined8 param_1,int *param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  uint *puVar8;
  
  if (*param_2 != 1) {
    (*(code *)snd_lib_error)
              ("ctl.c",0x316,"tplg_add_mixer",0,"error: invalid mixer type %d\n",*param_2);
    return -0x16;
  }
  puVar8 = *(uint **)(param_2 + 0x10);
  lVar3 = tplg_elem_new_common(param_1,0,*(undefined8 *)(param_2 + 2));
  if (lVar3 == 0) {
LAB_001aa8cc:
    iVar2 = -0xc;
  }
  else {
    pvVar7 = *(void **)(lVar3 + 0x40);
    *(undefined4 *)((long)pvVar7 + 0xcc) = *(undefined4 *)(lVar3 + 0x34);
    iVar2 = FUN_001a9754(pvVar7,param_2);
    if (iVar2 < 0) {
      tplg_elem_free(lVar3);
      return iVar2;
    }
    *(int *)((long)pvVar7 + 0xd0) = param_2[0xc];
    *(int *)((long)pvVar7 + 0xd4) = param_2[0xd];
    *(int *)((long)pvVar7 + 0xd8) = param_2[0xe];
    *(int *)((long)pvVar7 + 0xdc) = param_2[0xf];
    *(undefined4 *)((long)pvVar7 + 0xe8) = 0xffffffff;
    *(undefined4 *)((long)pvVar7 + 0xf8) = 0xffffffff;
    *(undefined4 *)((long)pvVar7 + 0x108) = 0xffffffff;
    *(undefined4 *)((long)pvVar7 + 0x118) = 0xffffffff;
    *(undefined4 *)((long)pvVar7 + 0x128) = 0xffffffff;
    *(undefined4 *)((long)pvVar7 + 0x138) = 0xffffffff;
    *(undefined4 *)((long)pvVar7 + 0x148) = 0xffffffff;
    *(undefined4 *)((long)pvVar7 + 0x158) = 0xffffffff;
    piVar4 = *(int **)(param_2 + 10);
    if (piVar4 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *piVar4;
    }
    *(int *)((long)pvVar7 + 0xe0) = iVar2;
    piVar4 = piVar4 + 1;
    piVar5 = (int *)((long)pvVar7 + 0xe4);
    for (iVar6 = 0; iVar6 < iVar2; iVar6 = iVar6 + 1) {
      *piVar5 = *piVar4;
      piVar5[1] = piVar4[1];
      piVar5[2] = piVar4[2];
      piVar5[3] = piVar4[3];
      piVar4 = piVar4 + 4;
      piVar5 = piVar5 + 4;
    }
    if (puVar8 != (uint *)0x0) {
      pvVar7 = realloc(pvVar7,(ulong)(*(int *)(lVar3 + 0x34) + *puVar8));
      if (pvVar7 == (void *)0x0) {
        tplg_elem_free(lVar3);
        goto LAB_001aa8cc;
      }
      uVar1 = *puVar8;
      *(void **)(lVar3 + 0x40) = pvVar7;
      *(uint *)(lVar3 + 0x34) = *(int *)(lVar3 + 0x34) + uVar1;
      *(uint *)((long)pvVar7 + 0x164) = uVar1;
      memcpy((void *)((long)pvVar7 + 0x168),puVar8 + 1,(ulong)*puVar8);
    }
    if (param_3 != (long *)0x0) {
      *param_3 = lVar3;
    }
    iVar2 = 0;
  }
  return iVar2;
}

