// 功能：功能未能确认；可见对 tplg_elem_new_common、realloc 的调用。
// rea decompile_all
// name: tplg_add_link_object
// address: 0x1addcc
// body: available
// range: 0x1addcc-0x1ae083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplg_add_link_object(undefined8 param_1,int *param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined8 uVar9;
  uint *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined4 *__ptr;
  long lVar13;
  
  puVar12 = *(undefined8 **)(param_2 + 4);
  if (*param_2 - 0xbU < 2 || *param_2 == 0x10) {
    lVar6 = tplg_elem_new_common(param_1,0,*puVar12);
    if (lVar6 == 0) {
      return 0xfffffff4;
    }
    __ptr = *(undefined4 **)(lVar6 + 0x40);
    uVar9 = *puVar12;
    *__ptr = *(undefined4 *)(lVar6 + 0x34);
    __ptr[1] = *(undefined4 *)(puVar12 + 1);
    FUN_001abed4(__ptr + 2,uVar9);
    FUN_001abed4(__ptr + 0xd,puVar12[2]);
    if (*(int *)(puVar12 + 3) < 9) {
      __ptr[0xa8] = *(int *)(puVar12 + 3);
      puVar7 = __ptr + 0x19;
      for (lVar13 = 0; (uint)lVar13 < (uint)__ptr[0xa8]; lVar13 = lVar13 + 1) {
        lVar1 = puVar12[4] + lVar13 * 0x20;
        FUN_001abed4(puVar7,*(undefined8 *)(puVar12[4] + lVar13 * 0x20));
        *(long *)(puVar7 + 0xb) = (long)*(int *)(lVar1 + 8);
        puVar7[0xd] = *(undefined4 *)(lVar1 + 0xc);
        puVar7[0xe] = *(undefined4 *)(lVar1 + 0x10);
        puVar7[0xf] = *(undefined4 *)(lVar1 + 0x14);
        puVar7[0x10] = *(undefined4 *)(lVar1 + 0x18);
        puVar7 = puVar7 + 0x12;
      }
      uVar2 = *(uint *)(puVar12 + 6);
      if ((int)uVar2 < 9) {
        __ptr[0x19a] = *(undefined4 *)((long)puVar12 + 0x34);
        __ptr[0x199] = uVar2;
        puVar7 = __ptr;
        for (lVar13 = 0; (uint)lVar13 < uVar2; lVar13 = lVar13 + 1) {
          lVar1 = puVar12[5] + lVar13 * 0x48;
          puVar7[0xaa] = *(undefined4 *)(puVar12[5] + lVar13 * 0x48);
          uVar4 = *(undefined4 *)(lVar1 + 4);
          puVar7[0xa9] = 0x78;
          puVar7[0xab] = uVar4;
          *(undefined1 *)(puVar7 + 0xac) = *(undefined1 *)(lVar1 + 8);
          *(undefined1 *)((long)puVar7 + 0x2b1) = *(undefined1 *)(lVar1 + 9);
          *(undefined1 *)((long)puVar7 + 0x2b2) = *(undefined1 *)(lVar1 + 10);
          *(undefined1 *)((long)puVar7 + 0x2b3) = *(undefined1 *)(lVar1 + 0xb);
          *(undefined1 *)(puVar7 + 0xad) = *(undefined1 *)(lVar1 + 0xc);
          *(undefined1 *)((long)puVar7 + 0x2b5) = *(undefined1 *)(lVar1 + 0xd);
          *(undefined2 *)((long)puVar7 + 0x2b6) = *(undefined2 *)(lVar1 + 0xe);
          puVar7[0xae] = *(undefined4 *)(lVar1 + 0x10);
          puVar7[0xaf] = *(undefined4 *)(lVar1 + 0x14);
          puVar7[0xb0] = *(undefined4 *)(lVar1 + 0x18);
          puVar7[0xb1] = *(undefined4 *)(lVar1 + 0x1c);
          puVar7[0xb2] = *(undefined4 *)(lVar1 + 0x20);
          puVar7[0xb3] = *(undefined4 *)(lVar1 + 0x24);
          puVar7[0xb4] = *(undefined4 *)(lVar1 + 0x28);
          if (((uint)puVar7[0xb5] < 9) && ((uint)puVar7[0xbe] < 9)) {
            uVar5 = *(uint *)(lVar1 + 0x2c);
            puVar7[0xb5] = uVar5;
            for (lVar11 = 0; (ulong)uVar5 * 4 != lVar11; lVar11 = lVar11 + 4) {
              *(undefined4 *)((long)puVar7 + lVar11 + 0x2d8) =
                   *(undefined4 *)(*(long *)(lVar1 + 0x30) + lVar11);
            }
            uVar5 = *(uint *)(lVar1 + 0x38);
            puVar7[0xbe] = uVar5;
            for (lVar11 = 0; lVar11 != (ulong)uVar5 * 4; lVar11 = lVar11 + 4) {
              *(undefined4 *)((long)puVar7 + lVar11 + 0x2fc) =
                   *(undefined4 *)(*(long *)(lVar1 + 0x40) + lVar11);
            }
          }
          puVar7 = puVar7 + 0x1e;
        }
        __ptr[0x19b] = *(undefined4 *)(puVar12 + 7);
        __ptr[0x19c] = *(undefined4 *)((long)puVar12 + 0x3c);
        if (((int *)puVar12[8] != (int *)0x0) && (iVar3 = *(int *)puVar12[8], iVar3 != 0)) {
          pvVar8 = realloc(__ptr,(ulong)(uint)(iVar3 + *(int *)(lVar6 + 0x34)));
          if (pvVar8 == (void *)0x0) {
            tplg_elem_free(lVar6);
            return 0xfffffff4;
          }
          puVar10 = (uint *)puVar12[8];
          uVar2 = *puVar10;
          *(void **)(lVar6 + 0x40) = pvVar8;
          *(uint *)(lVar6 + 0x34) = *(int *)(lVar6 + 0x34) + uVar2;
          memcpy((void *)((long)pvVar8 + 0x678),puVar10 + 1,(ulong)uVar2);
          *(undefined4 *)((long)pvVar8 + 0x674) = *(undefined4 *)puVar12[8];
        }
        return 0;
      }
    }
  }
  return 0xffffffea;
}

