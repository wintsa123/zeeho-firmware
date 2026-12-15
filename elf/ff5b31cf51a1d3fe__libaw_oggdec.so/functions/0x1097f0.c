// 功能：功能未能确认；可见对 alib_calloc、AudioOGGaw_v_window 的调用。
// rea decompile_all
// name: AudioOGGaw_v_synthesis_init
// address: 0x1097f0
// body: available
// range: 0x1097f0-0x1098db inclusive
// range: 0x1098e0-0x109943 inclusive
// range: 0x109948-0x109a13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioOGGaw_v_synthesis_init(undefined8 *param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  int *piVar11;
  int *piVar12;
  long *plVar13;
  ulong __size;
  
  piVar12 = *(int **)(param_2 + 0x20);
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
  puVar2 = (undefined8 *)alib_calloc(1,0x28);
  iVar9 = piVar12[2];
  iVar6 = 0;
  param_1[1] = param_2;
  param_1[0xb] = puVar2;
  if (iVar9 != 0) {
    for (uVar1 = iVar9 - 1; uVar1 != 0; uVar1 = uVar1 >> 1) {
      iVar6 = iVar6 + 1;
    }
  }
  iVar9 = *piVar12;
  *(int *)(puVar2 + 2) = iVar6;
  uVar3 = AudioOGGaw_v_window(0,iVar9 / 2);
  iVar6 = piVar12[1];
  *puVar2 = uVar3;
  uVar3 = AudioOGGaw_v_window(0,iVar6 / 2);
  lVar7 = *(long *)(piVar12 + 0x508);
  puVar2[1] = uVar3;
  if (lVar7 == 0) {
    lVar7 = alib_calloc(piVar12[7],0x48);
    *(long *)(piVar12 + 0x508) = lVar7;
    if (0 < piVar12[7]) {
      lVar10 = 0;
      iVar6 = 0;
      piVar11 = piVar12 + 0x308;
      while( true ) {
        lVar7 = lVar7 + lVar10;
        iVar6 = iVar6 + 1;
        lVar10 = lVar10 + 0x48;
        AudioOGGaw_v_book_init_decode(lVar7,*(undefined8 *)piVar11);
        AudioOGGaw_v_staticbook_destroy(*(undefined8 *)piVar11);
        iVar9 = piVar12[7];
        piVar11[0] = 0;
        piVar11[1] = 0;
        if (iVar9 <= iVar6) break;
        lVar7 = *(long *)(piVar12 + 0x508);
        piVar11 = piVar11 + 2;
      }
    }
  }
  uVar1 = *(uint *)(param_2 + 4);
  iVar6 = piVar12[1];
  __size = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
  *(int *)(param_1 + 4) = iVar6;
  pvVar4 = malloc(__size);
  param_1[2] = pvVar4;
  pvVar5 = malloc(__size);
  param_1[3] = pvVar5;
  if (0 < (int)uVar1) {
    lVar7 = 0;
    while( true ) {
      uVar3 = alib_calloc(iVar6,4);
      iVar6 = *(int *)(param_2 + 4);
      iVar9 = (int)lVar7;
      *(undefined8 *)((long)pvVar4 + lVar7 * 8) = uVar3;
      lVar7 = lVar7 + 1;
      if (iVar6 <= iVar9 + 1) break;
      iVar6 = *(int *)(param_1 + 4);
      pvVar4 = (void *)param_1[2];
    }
  }
  iVar6 = piVar12[2];
  *(undefined4 *)((long)param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  lVar7 = alib_calloc(iVar6,8);
  iVar6 = piVar12[2];
  puVar2[3] = lVar7;
  if (0 < iVar6) {
    lVar10 = 0;
    plVar13 = (long *)(piVar12 + 8);
    while( true ) {
      lVar8 = (long)*(int *)(*plVar13 + 0xc);
      uVar3 = (**(code **)((&AudioOGG_mapping_P)[piVar12[lVar8 + 0x88]] + 8))
                        (param_1,*plVar13,*(undefined8 *)(piVar12 + (lVar8 + 100) * 2));
      iVar6 = piVar12[2];
      iVar9 = (int)lVar10;
      *(undefined8 *)(lVar7 + lVar10 * 8) = uVar3;
      lVar10 = lVar10 + 1;
      if (iVar6 <= iVar9 + 1) break;
      lVar7 = puVar2[3];
      plVar13 = plVar13 + 1;
    }
  }
  AudioOGGaw_v_synthesis_restart(param_1);
  return 0;
}

