// 功能：功能未能确认；可见对 calloc、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00118a88
// address: 0x118a88
// body: available
// range: 0x118a88-0x118dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x118b74 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x118c24 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x118c44 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x118c60 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x118c88 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x118ca4 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x118cdc to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer b
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_00118a88(undefined8 param_1,long *param_2,long param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  void *__ptr;
  ulong uVar8;
  uint uVar9;
  uint *puVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined2 *puVar16;
  uint *puVar17;
  int iVar18;
  char local_30 [48];
  
  if (param_4 == 0) {
    return 1;
  }
  if (*(int *)(param_4 + 0x30) == *(int *)(param_3 + 8)) {
LAB_00118a94:
    uVar7 = 1;
  }
  else {
    *(int *)(param_4 + 0x30) = *(int *)(param_3 + 8);
    iVar5 = FUN_00118a88();
    if ((iVar5 != 0) &&
       (iVar5 = FUN_00118a88(param_1,param_2,param_3,*(undefined8 *)(param_4 + 0x58)), iVar5 != 0))
    {
      puVar17 = *(uint **)(param_4 + 8);
      uVar6 = FUN_00118748(puVar17);
      iVar5 = *(int *)(param_4 + 0x34);
      puVar16 = (undefined2 *)
                (param_2[1] + (ulong)(iVar5 + *(int *)(param_4 + 0x38) + uVar6 + 1) * -8);
      param_2[1] = (long)puVar16;
      iVar18 = (int)((long)puVar16 - *param_2 >> 3);
      *(int *)(param_4 + 0x40) = iVar18;
      if (uVar6 == 0) {
        __ptr = (void *)0x0;
      }
      else {
        __ptr = calloc((ulong)uVar6,8);
        if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0010f434(param_1,"not enough core");
        }
        uVar8 = 0;
        for (puVar10 = puVar17; puVar10 != (uint *)0x0 && (uint)uVar8 < uVar6;
            puVar10 = *(uint **)(puVar10 + 8)) {
          *(uint **)((long)__ptr + uVar8 * 8) = puVar10;
          uVar8 = (ulong)((uint)uVar8 + 1);
        }
      }
      uVar12 = 0;
      for (; puVar17 != (uint *)0x0; puVar17 = *(uint **)(puVar17 + 8)) {
        uVar1 = *puVar17;
        if (uVar1 != 0xffffffff) {
          uVar9 = puVar17[6];
          *puVar16 = (short)uVar1;
          *(uint *)(puVar16 + 2) = uVar9;
          if ((((uVar1 & 7) == 5) && (uVar1 != 5)) && (uVar6 - 2 != uVar12)) {
            builtin_strncpy(local_30,"%s for block-local relative jump",0x20);
            builtin_strncpy(local_30 + 0x20,": off=%d",9);
            lVar13 = *(long *)(puVar17 + 2);
            if ((lVar13 == 0) || (lVar14 = *(long *)(puVar17 + 4), lVar14 == 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_0010f434(param_1,local_30,"no jmp destination");
            }
            bVar4 = false;
            bVar3 = false;
            uVar1 = ~uVar12;
            for (lVar11 = 0; uVar9 = (uint)lVar11, uVar9 < uVar6; lVar11 = lVar11 + 1) {
              lVar15 = *(long *)((long)__ptr + lVar11 * 8);
              if (lVar13 == lVar15) {
                if (bVar3) {
                    /* WARNING: Subroutine does not return */
                  FUN_0010f434(param_1,local_30,"multiple matches");
                }
                if (0xff < uVar1 + uVar9) {
                    /* WARNING: Subroutine does not return */
                  FUN_0010f434(param_1,local_30,"out-of-range jump");
                }
                *(char *)(puVar16 + 1) = (char)uVar1 + (char)lVar11;
                bVar3 = true;
              }
              if (lVar14 == lVar15) {
                if (bVar4) {
                    /* WARNING: Subroutine does not return */
                  FUN_0010f434(param_1,local_30,"multiple matches");
                }
                if (0xff < uVar1 + uVar9) {
                    /* WARNING: Subroutine does not return */
                  FUN_0010f434(param_1,local_30,"out-of-range jump");
                }
                bVar4 = true;
                *(char *)((long)puVar16 + 3) = (char)uVar1 + (char)lVar11;
              }
            }
            if (!bVar3 || !bVar4) {
                    /* WARNING: Subroutine does not return */
              FUN_0010f434(param_1,local_30,"no destination found");
            }
          }
          puVar16 = puVar16 + 4;
          uVar12 = uVar12 + 1;
        }
      }
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      *puVar16 = (short)*(undefined4 *)(param_4 + 0x10);
      *(undefined4 *)(puVar16 + 2) = *(undefined4 *)(param_4 + 0x28);
      if (*(long *)(param_4 + 0x58) == 0) goto LAB_00118a94;
      iVar2 = (*(int *)(*(long *)(param_4 + 0x58) + 0x40) - uVar6) - iVar18;
      uVar12 = iVar2 - 1;
      if (uVar12 < 0x100) {
        *(char *)(puVar16 + 1) = (char)uVar12;
        iVar5 = 0;
      }
      else {
        if (iVar5 == 0) {
          *(undefined4 *)(param_4 + 0x34) = 1;
          goto LAB_00118af8;
        }
        *(undefined1 *)(puVar16 + 1) = 0;
        puVar16[4] = 5;
        iVar5 = 1;
        *(int *)(puVar16 + 6) = iVar2 + -2;
      }
      uVar6 = (~uVar6 + *(int *)(*(long *)(param_4 + 0x80) + 0x40)) - iVar18;
      if (uVar6 < 0x100) {
        *(char *)((long)puVar16 + 3) = (char)uVar6;
        return 1;
      }
      if (*(int *)(param_4 + 0x38) != 0) {
        *(char *)((long)puVar16 + 3) = (char)iVar5;
        uVar12 = iVar5 + 1;
        puVar16[(ulong)uVar12 * 4] = 5;
        *(uint *)(puVar16 + (ulong)uVar12 * 4 + 2) = uVar6 - uVar12;
        return 1;
      }
      *(undefined4 *)(param_4 + 0x38) = 1;
    }
LAB_00118af8:
    uVar7 = 0;
  }
  return uVar7;
}

