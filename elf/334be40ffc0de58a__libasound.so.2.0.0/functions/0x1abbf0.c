// 功能：功能未能确认；可见对 tplg_elem_new_common、realloc 的调用。
// rea decompile_all
// name: tplg_add_widget_object
// address: 0x1abbf0
// body: available
// range: 0x1abbf0-0x1abe07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int tplg_add_widget_object(undefined8 param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *__ptr;
  ulong uVar10;
  undefined8 local_8;
  
  puVar9 = *(undefined4 **)(param_2 + 0x10);
  lVar4 = tplg_elem_new_common(param_1,0,*(undefined8 *)(puVar9 + 2),9);
  if (lVar4 == 0) {
LAB_001abcc8:
    iVar3 = -0xc;
  }
  else {
    uVar6 = *(undefined8 *)(puVar9 + 2);
    __ptr = *(undefined4 **)(lVar4 + 0x40);
    *__ptr = *(undefined4 *)(lVar4 + 0x34);
    __ptr[1] = *puVar9;
    FUN_001aada4(__ptr + 2,uVar6,0x2c);
    if (*(long *)(puVar9 + 4) != 0) {
      FUN_001aada4(__ptr + 0xd,*(long *)(puVar9 + 4),0x2c);
    }
    __ptr[0x18] = puVar9[6];
    __ptr[0x19] = puVar9[7];
    __ptr[0x1a] = puVar9[8];
    __ptr[0x1b] = puVar9[9];
    __ptr[0x1c] = puVar9[10];
    __ptr[0x1d] = puVar9[0xb];
    *(undefined2 *)(__ptr + 0x1e) = *(undefined2 *)(puVar9 + 0xc);
    *(undefined2 *)((long)__ptr + 0x7a) = *(undefined2 *)((long)puVar9 + 0x32);
    if (*(int **)(puVar9 + 0xe) != (int *)0x0) {
      pvVar5 = realloc(__ptr,(ulong)(uint)(*(int *)(lVar4 + 0x34) + **(int **)(puVar9 + 0xe)));
      if (pvVar5 == (void *)0x0) {
        tplg_elem_free(lVar4);
        goto LAB_001abcc8;
      }
      puVar7 = *(uint **)(puVar9 + 0xe);
      uVar2 = *puVar7;
      *(void **)(lVar4 + 0x40) = pvVar5;
      *(uint *)(lVar4 + 0x34) = *(int *)(lVar4 + 0x34) + uVar2;
      memcpy((void *)((long)pvVar5 + 0x84),puVar7 + 1,(ulong)uVar2);
      *(undefined4 *)((long)pvVar5 + 0x80) = **(undefined4 **)(puVar9 + 0xe);
    }
    uVar10 = 0;
    do {
      if ((int)puVar9[0x10] <= (int)uVar10) {
        return 0;
      }
      piVar8 = *(int **)(puVar9 + uVar10 * 2 + 0x12);
      if (piVar8 == (int *)0x0) {
        tplg_elem_free(lVar4);
        return -0x16;
      }
      iVar1 = *piVar8;
      if (iVar1 == 2) {
        iVar3 = tplg_add_bytes(param_1,piVar8,&local_8);
      }
      else if (iVar1 == 3) {
        iVar3 = tplg_add_enum(param_1,piVar8,&local_8);
      }
      else {
        if (iVar1 != 1) {
          iVar3 = -0x16;
          (*(code *)snd_lib_error)
                    ("dapm.c",0x2ea,"tplg_add_widget_object",0,
                     "error: widget %s: invalid type %d for ctl %d\n",*(undefined8 *)(puVar9 + 2),
                     iVar1,uVar10 & 0xffffffff);
          break;
        }
        iVar3 = tplg_add_mixer(param_1,piVar8,&local_8);
      }
      if (iVar3 < 0) break;
      uVar10 = uVar10 + 1;
      iVar3 = tplg_ref_add_elem(lVar4,local_8);
    } while (-1 < iVar3);
    tplg_elem_free(lVar4);
  }
  return iVar3;
}

