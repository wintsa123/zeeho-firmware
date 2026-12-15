// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: AudioOGGaw_v_dsp_clear
// address: 0x109a18
// body: available
// range: 0x109a18-0x109b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioOGGaw_v_dsp_clear(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  void *__ptr;
  int iVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  void *__ptr_00;
  long lVar7;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  lVar2 = param_1[1];
  __ptr = (void *)param_1[2];
  if (lVar2 == 0) {
    lVar7 = 0;
    __ptr_00 = (void *)param_1[0xb];
    if (__ptr == (void *)0x0) goto LAB_00109b08;
LAB_00109a4c:
    iVar3 = *(int *)(lVar2 + 4);
    if (0 < iVar3) {
      lVar6 = 0;
      iVar4 = 0;
      do {
        puVar1 = (undefined8 *)((long)__ptr + lVar6);
        iVar4 = iVar4 + 1;
        lVar6 = lVar6 + 8;
        if ((void *)*puVar1 != (void *)0x0) {
          free((void *)*puVar1);
          iVar3 = *(int *)(lVar2 + 4);
          __ptr = (void *)param_1[2];
        }
      } while (iVar4 < iVar3);
    }
    free(__ptr);
    if ((void *)param_1[3] != (void *)0x0) {
      free((void *)param_1[3]);
    }
  }
  else {
    lVar7 = *(long *)(lVar2 + 0x20);
    __ptr_00 = (void *)param_1[0xb];
    if (__ptr != (void *)0x0) goto LAB_00109a4c;
  }
  if ((lVar7 != 0) && (iVar3 = *(int *)(lVar7 + 8), 0 < iVar3)) {
    plVar5 = (long *)(lVar7 + 0x20);
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      if ((__ptr_00 != (void *)0x0) && (*(long *)((long)__ptr_00 + 0x18) != 0)) {
        (**(code **)((&AudioOGG_mapping_P)
                     [*(int *)(lVar7 + ((long)*(int *)(*plVar5 + 0xc) + 0x88) * 4)] + 0x18))
                  (*(undefined8 *)
                    ((long)plVar5 + (-0x20 - lVar7) + *(long *)((long)__ptr_00 + 0x18)));
        iVar3 = *(int *)(lVar7 + 8);
      }
      plVar5 = plVar5 + 1;
    } while (iVar4 < iVar3);
  }
LAB_00109b08:
  if (__ptr_00 != (void *)0x0) {
    if (*(void **)((long)__ptr_00 + 0x18) != (void *)0x0) {
      free(*(void **)((long)__ptr_00 + 0x18));
    }
    free(__ptr_00);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return;
}

