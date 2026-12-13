// 功能：功能未能确认；可见对 AudioOGGaw_v_staticbook_destroy、AudioOGGaw_v_book_clear 的调用。
// rea decompile_all
// name: AudioOGGaw_v_info_clear
// address: 0x107c90
// body: available
// range: 0x107c90-0x107e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioOGGaw_v_info_clear(undefined8 *param_1)

{
  void *__ptr;
  long lVar1;
  long lVar2;
  int iVar3;
  void *__ptr_00;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  int *piVar7;
  
  __ptr_00 = (void *)param_1[4];
  if (__ptr_00 != (void *)0x0) {
    iVar3 = *(int *)((long)__ptr_00 + 8);
    puVar5 = (undefined8 *)((long)__ptr_00 + 0x20);
    iVar4 = 0;
    if (0 < iVar3) {
      do {
        __ptr = (void *)*puVar5;
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 1;
        if (__ptr != (void *)0x0) {
          free(__ptr);
          iVar3 = *(int *)((long)__ptr_00 + 8);
        }
      } while (iVar4 < iVar3);
    }
    iVar4 = *(int *)((long)__ptr_00 + 0xc);
    if (0 < iVar4) {
      plVar6 = (long *)((long)__ptr_00 + 800);
      piVar7 = (int *)((long)__ptr_00 + 0x220);
      iVar3 = 0;
      do {
        lVar1 = *plVar6;
        iVar3 = iVar3 + 1;
        plVar6 = plVar6 + 1;
        if (lVar1 != 0) {
          (**(code **)((&AudioOGG_mapping_P)[*piVar7] + 0x10))(lVar1);
          iVar4 = *(int *)((long)__ptr_00 + 0xc);
        }
        piVar7 = piVar7 + 1;
      } while (iVar3 < iVar4);
    }
    iVar4 = *(int *)((long)__ptr_00 + 0x14);
    if (0 < iVar4) {
      plVar6 = (long *)((long)__ptr_00 + 0x720);
      piVar7 = (int *)((long)__ptr_00 + 0x620);
      iVar3 = 0;
      do {
        lVar1 = *plVar6;
        iVar3 = iVar3 + 1;
        plVar6 = plVar6 + 1;
        if (lVar1 != 0) {
          (**(code **)((&AudioOGG_floor_P)[*piVar7] + 0x10))(lVar1);
          iVar4 = *(int *)((long)__ptr_00 + 0x14);
        }
        piVar7 = piVar7 + 1;
      } while (iVar3 < iVar4);
    }
    iVar4 = *(int *)((long)__ptr_00 + 0x18);
    if (0 < iVar4) {
      plVar6 = (long *)((long)__ptr_00 + 0xa20);
      piVar7 = (int *)((long)__ptr_00 + 0x920);
      iVar3 = 0;
      do {
        lVar1 = *plVar6;
        iVar3 = iVar3 + 1;
        plVar6 = plVar6 + 1;
        if (lVar1 != 0) {
          (**(code **)((&AudioOGG_residue_P)[*piVar7] + 0x10))(lVar1);
          iVar4 = *(int *)((long)__ptr_00 + 0x18);
        }
        piVar7 = piVar7 + 1;
      } while (iVar3 < iVar4);
    }
    if (0 < *(int *)((long)__ptr_00 + 0x1c)) {
      plVar6 = (long *)((long)__ptr_00 + 0xc20);
      lVar1 = 0;
      iVar4 = 0;
      do {
        lVar2 = *plVar6;
        iVar4 = iVar4 + 1;
        plVar6 = plVar6 + 1;
        if (lVar2 != 0) {
          AudioOGGaw_v_staticbook_destroy(lVar2);
        }
        lVar2 = *(long *)((long)__ptr_00 + 0x1420) + lVar1;
        lVar1 = lVar1 + 0x48;
        if (*(long *)((long)__ptr_00 + 0x1420) != 0) {
          AudioOGGaw_v_book_clear(lVar2);
        }
      } while (iVar4 < *(int *)((long)__ptr_00 + 0x1c));
    }
    if (*(void **)((long)__ptr_00 + 0x1420) != (void *)0x0) {
      free(*(void **)((long)__ptr_00 + 0x1420));
    }
    free(__ptr_00);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}

