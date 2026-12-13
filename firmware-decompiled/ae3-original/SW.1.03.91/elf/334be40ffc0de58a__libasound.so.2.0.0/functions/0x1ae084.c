// 功能：功能未能确认；可见对 tplg_elem_new_common、realloc 的调用。
// rea decompile_all
// name: tplg_add_dai_object
// address: 0x1ae084
// body: available
// range: 0x1ae084-0x1ae1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplg_add_dai_object(undefined8 param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 *__ptr;
  long lVar10;
  
  puVar9 = *(undefined8 **)(param_2 + 0x10);
  lVar3 = tplg_elem_new_common(param_1,0,*puVar9,0x12);
  if (lVar3 == 0) {
LAB_001ae1b4:
    uVar5 = 0xfffffff4;
  }
  else {
    __ptr = *(undefined4 **)(lVar3 + 0x40);
    lVar10 = 0;
    puVar7 = __ptr + 0x10;
    *__ptr = *(undefined4 *)(lVar3 + 0x34);
    FUN_001abed4(__ptr + 1,*puVar9);
    __ptr[0xc] = *(undefined4 *)(puVar9 + 1);
    __ptr[0xd] = *(undefined4 *)((long)puVar9 + 0xc);
    __ptr[0xe] = *(undefined4 *)(puVar9 + 2);
    do {
      puVar8 = *(undefined8 **)((long)puVar9 + lVar10 + 0x18);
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
    __ptr[0x43] = *(undefined4 *)(puVar9 + 5);
    __ptr[0x44] = *(undefined4 *)((long)puVar9 + 0x2c);
    if ((int *)puVar9[6] != (int *)0x0) {
      pvVar4 = realloc(__ptr,(ulong)(uint)(*(int *)(lVar3 + 0x34) + *(int *)puVar9[6]));
      if (pvVar4 == (void *)0x0) {
        tplg_elem_free(lVar3);
        goto LAB_001ae1b4;
      }
      puVar6 = (uint *)puVar9[6];
      iVar1 = *(int *)(lVar3 + 0x34);
      uVar2 = *puVar6;
      *(uint *)((long)pvVar4 + 0x114) = uVar2;
      *(uint *)(lVar3 + 0x34) = iVar1 + uVar2;
      *(void **)(lVar3 + 0x40) = pvVar4;
      memcpy((void *)((long)pvVar4 + 0x118),puVar6 + 1,(ulong)uVar2);
    }
    uVar5 = 0;
  }
  return uVar5;
}

