// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00414e78
// address: 0x414e78
// body: available
// range: 0x414e78-0x415097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x415094 to 0x409200 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00414e78(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  void *pvVar13;
  
  if (param_2 != param_1) {
    puVar11 = (undefined8 *)*param_2;
    puVar5 = (undefined8 *)param_2[1];
    puVar4 = (undefined8 *)*param_1;
    uVar12 = (long)puVar5 - (long)puVar11;
    uVar7 = ((long)uVar12 >> 3) * -0x5555555555555555;
    if ((ulong)((param_1[2] - (long)puVar4 >> 3) * -0x5555555555555555) < uVar7) {
      pvVar13 = (void *)0x0;
      if (uVar7 != 0) {
        if (0xaaaaaaaaaaaaaaa < uVar7) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        pvVar13 = operator_new(uVar12);
        puVar4 = (undefined8 *)*param_1;
      }
      if (puVar11 != puVar5) {
        lVar9 = 0;
        do {
          puVar1 = (undefined8 *)((long)puVar11 + lVar9);
          puVar6 = (undefined8 *)((long)pvVar13 + lVar9);
          lVar9 = lVar9 + 0x18;
          uVar2 = puVar1[1];
          *puVar6 = *puVar1;
          puVar6[1] = uVar2;
          puVar6[2] = puVar1[2];
        } while (((((ulong)((long)puVar5 - (long)(puVar11 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                  0x1fffffffffffffff) + 1) * 0x18 != lVar9);
      }
      if (puVar4 != (undefined8 *)0x0) {
        operator_delete(puVar4);
      }
      *param_1 = (long)pvVar13;
      param_1[2] = (long)pvVar13 + uVar12;
      param_1[1] = (long)pvVar13 + uVar12;
    }
    else {
      lVar10 = param_1[1];
      lVar9 = lVar10 - (long)puVar4;
      uVar8 = (lVar9 >> 3) * -0x5555555555555555;
      if (uVar8 < uVar7) {
        puVar1 = (undefined8 *)((long)puVar11 + lVar9);
        puVar6 = puVar4;
        if (0 < lVar9) {
          do {
            uVar3 = *(undefined1 *)(puVar11 + 2);
            *puVar6 = *puVar11;
            uVar8 = uVar8 - 1;
            puVar6[1] = puVar11[1];
            *(undefined1 *)(puVar6 + 2) = uVar3;
            puVar6 = puVar6 + 3;
            puVar11 = puVar11 + 3;
          } while (uVar8 != 0);
        }
        if (puVar1 != puVar5) {
          lVar9 = 0;
          do {
            puVar11 = (undefined8 *)((long)puVar1 + lVar9);
            puVar6 = (undefined8 *)(lVar10 + lVar9);
            lVar9 = lVar9 + 0x18;
            uVar2 = puVar11[1];
            *puVar6 = *puVar11;
            puVar6[1] = uVar2;
            puVar6[2] = puVar11[2];
          } while (((((ulong)((long)puVar5 - (long)(puVar1 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                    0x1fffffffffffffff) + 1) * 0x18 != lVar9);
          param_1[1] = (long)puVar4 + uVar12;
          return param_1;
        }
      }
      else {
        puVar5 = puVar4;
        if (0 < (long)uVar12) {
          do {
            uVar3 = *(undefined1 *)(puVar11 + 2);
            *puVar5 = *puVar11;
            uVar7 = uVar7 - 1;
            puVar5[1] = puVar11[1];
            *(undefined1 *)(puVar5 + 2) = uVar3;
            puVar5 = puVar5 + 3;
            puVar11 = puVar11 + 3;
          } while (uVar7 != 0);
        }
      }
      param_1[1] = (long)puVar4 + uVar12;
    }
  }
  return param_1;
}

