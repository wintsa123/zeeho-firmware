// 功能：功能未能确认；可见对 tplg_elem_new_common、realloc 的调用。
// rea decompile_all
// name: tplg_add_pcm_object
// address: 0x1adbb0
// body: available
// range: 0x1adbb0-0x1addcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplg_add_pcm_object(undefined8 param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  uint *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined4 *__ptr;
  int iVar9;
  long lVar10;
  
  puVar6 = *(undefined8 **)(param_2 + 0x10);
  if (8 < *(int *)(puVar6 + 9)) {
    return 0xffffffea;
  }
  lVar2 = tplg_elem_new_common(param_1,0,*puVar6,8);
  if (lVar2 == 0) {
LAB_001add30:
    uVar4 = 0xfffffff4;
  }
  else {
    __ptr = *(undefined4 **)(lVar2 + 0x40);
    lVar10 = 0;
    puVar7 = __ptr + 0xae;
    *__ptr = *(undefined4 *)(lVar2 + 0x34);
    FUN_001abed4(__ptr + 1,*puVar6);
    FUN_001abed4(__ptr + 0xc,puVar6[1]);
    __ptr[0x17] = *(undefined4 *)(puVar6 + 2);
    __ptr[0x18] = *(undefined4 *)((long)puVar6 + 0x14);
    __ptr[0x19] = *(undefined4 *)(puVar6 + 3);
    __ptr[0x1a] = *(undefined4 *)((long)puVar6 + 0x1c);
    __ptr[0x1b] = *(undefined4 *)(puVar6 + 4);
    do {
      puVar8 = *(undefined8 **)((long)puVar6 + lVar10 + 0x28);
      if (puVar8 != (undefined8 *)0x0) {
        FUN_001abed4(puVar7,*puVar8);
        *(undefined8 *)(puVar7 + 0xb) = puVar8[1];
        puVar7[0xd] = *(undefined4 *)(puVar8 + 2);
        puVar7[0xe] = *(undefined4 *)((long)puVar8 + 0x14);
        puVar7[0xf] = *(undefined4 *)(puVar8 + 3);
        puVar7[0x10] = *(undefined4 *)((long)puVar8 + 0x1c);
        puVar7[0x11] = *(undefined4 *)(puVar8 + 4);
        puVar7[0x12] = *(undefined4 *)((long)puVar8 + 0x24);
        puVar7[0x13] = *(undefined4 *)(puVar8 + 5);
        puVar7[0x14] = *(undefined4 *)((long)puVar8 + 0x2c);
        puVar7[0x15] = *(undefined4 *)(puVar8 + 6);
        puVar7[0x16] = *(undefined4 *)((long)puVar8 + 0x34);
        puVar7[0x17] = *(undefined4 *)(puVar8 + 7);
        puVar7[0x18] = *(undefined4 *)((long)puVar8 + 0x3c);
      }
      lVar10 = lVar10 + 8;
      puVar7 = puVar7 + 0x1a;
    } while (lVar10 != 0x10);
    __ptr[0xe1] = *(undefined4 *)(puVar6 + 7);
    __ptr[0xe2] = *(undefined4 *)((long)puVar6 + 0x3c);
    __ptr[0xac] = *(undefined4 *)(puVar6 + 9);
    puVar8 = puVar6 + 10;
    puVar7 = __ptr + 0x1d;
    for (iVar9 = 0; iVar9 < *(int *)(puVar6 + 9); iVar9 = iVar9 + 1) {
      FUN_001abed4(puVar7,*puVar8);
      *(long *)(puVar7 + 0xb) = (long)*(int *)(puVar8 + 1);
      puVar7[0xd] = *(undefined4 *)((long)puVar8 + 0xc);
      puVar7[0xe] = *(undefined4 *)(puVar8 + 2);
      puVar7[0xf] = *(undefined4 *)((long)puVar8 + 0x14);
      puVar7[0x10] = *(undefined4 *)(puVar8 + 3);
      puVar8 = puVar8 + 4;
      puVar7 = puVar7 + 0x12;
    }
    if (((int *)puVar6[8] != (int *)0x0) && (iVar9 = *(int *)puVar6[8], iVar9 != 0)) {
      pvVar3 = realloc(__ptr,(ulong)(uint)(iVar9 + *(int *)(lVar2 + 0x34)));
      if (pvVar3 == (void *)0x0) {
        tplg_elem_free(lVar2);
        goto LAB_001add30;
      }
      puVar5 = (uint *)puVar6[8];
      uVar1 = *puVar5;
      *(void **)(lVar2 + 0x40) = pvVar3;
      *(uint *)(lVar2 + 0x34) = *(int *)(lVar2 + 0x34) + uVar1;
      memcpy((void *)((long)pvVar3 + 0x390),puVar5 + 1,(ulong)uVar1);
      *(undefined4 *)((long)pvVar3 + 0x38c) = *(undefined4 *)puVar6[8];
    }
    uVar4 = 0;
  }
  return uVar4;
}

