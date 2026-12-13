// 功能：功能未能确认；可见将 1 写入 puVar12 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00496c30
// address: 0x496c30
// body: available
// range: 0x496c30-0x496dc3 inclusive
// range: 0x496dc8-0x496ef7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x496dc0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x496e78 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x496e98 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x496eb8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00496c30(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *local_8;
  
  if (param_1 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  local_8 = (ulong *)*param_1;
  uVar7 = local_8[-2];
  uVar5 = DAT_005297a0;
  if (uVar7 < DAT_005297a0) {
    lVar2 = DAT_005297a0 + 0xe;
    if (local_8 == (ulong *)&DAT_005297b8) {
      plVar3 = (long *)FUN_00437870((DAT_005297a0 + 0x10) * 0x10);
      if (plVar3 == (long *)0x0) goto LAB_00496eec;
      lVar6 = (uVar7 + 2) * 0x10;
      FUN_00401d00(plVar3,&DAT_005297a8,lVar6);
    }
    else {
      plVar3 = (long *)FUN_00438090(local_8 + -2,(DAT_005297a0 + 0x10) * 0x10);
      if (plVar3 == (long *)0x0) {
LAB_00496eec:
        FUN_00400f60();
        return (undefined8 *)0x0;
      }
      lVar6 = (uVar7 + 2) * 0x10;
    }
    local_8 = (ulong *)(plVar3 + 2);
    *plVar3 = lVar2;
    FUN_00401980((long)plVar3 + lVar6,0,(lVar2 - uVar7) * 0x10);
    uVar5 = DAT_005297a0;
    *param_1 = local_8;
  }
  uVar10 = 0;
  uVar7 = 0;
  puVar9 = DAT_00529ba8;
LAB_00496c8c:
  uVar4 = *puVar9;
  uVar8 = (ulong)(uVar7 == 0);
  if (uVar8 < uVar4) {
    if (uVar7 + uVar8 <= uVar5) {
      puVar11 = puVar9 + uVar8 * 2;
      puVar12 = local_8 + uVar8 * 2;
      do {
        uVar5 = puVar11[3];
        if (uVar5 == 0) {
LAB_00496d0c:
          if (uVar4 <= uVar8 + 1) goto LAB_00496d8c;
        }
        else {
          uVar4 = puVar11[2];
          if (DAT_00529bb0 < uVar4) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("listp->slotinfo[cnt].gen <= _dl_tls_generation","dl-tls.c",0x1ed,
                         "_dl_allocate_tls_init");
          }
          if (uVar10 < uVar4) {
            uVar10 = uVar4;
          }
          if (1 < *(long *)(uVar5 + 0x438) + 1U) {
            if (*(ulong *)(uVar5 + 0x440) != uVar8) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("map->l_tls_modid == cnt","dl-tls.c",0x1fa,"_dl_allocate_tls_init");
            }
            if (*(ulong *)(uVar5 + 0x420) < *(ulong *)(uVar5 + 0x418)) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("map->l_tls_blocksize >= map->l_tls_initimage_size","dl-tls.c",0x1fb,
                           "_dl_allocate_tls_init");
            }
            uVar4 = (long)param_1 + *(long *)(uVar5 + 0x438);
            *puVar12 = uVar4;
            *(undefined1 *)(puVar12 + 1) = 1;
            uVar1 = FUN_0043b060(uVar4,*(undefined8 *)(uVar5 + 0x410));
            FUN_00401980(uVar1,0,*(long *)(uVar5 + 0x420) - *(long *)(uVar5 + 0x418));
            uVar4 = *puVar9;
            goto LAB_00496d0c;
          }
          lVar2 = *(long *)(uVar5 + 0x440);
          local_8[lVar2 * 2] = 0xffffffffffffffff;
          *(undefined1 *)(local_8 + lVar2 * 2 + 1) = 0;
          uVar4 = *puVar9;
          if (uVar4 <= uVar8 + 1) goto LAB_00496d8c;
        }
        uVar8 = uVar8 + 1;
        puVar11 = puVar11 + 2;
        puVar12 = puVar12 + 2;
        if (DAT_005297a0 < uVar7 + uVar8) break;
      } while( true );
    }
    goto LAB_00496dc8;
  }
  goto LAB_00496d90;
LAB_00496d8c:
  uVar8 = uVar8 + 1;
  uVar5 = DAT_005297a0;
LAB_00496d90:
  uVar7 = uVar7 + uVar8;
  if (uVar5 <= uVar7) {
LAB_00496dc8:
    *local_8 = uVar10;
    return param_1;
  }
  puVar9 = (ulong *)puVar9[1];
  if (puVar9 == (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("listp != ((void *)0)","dl-tls.c",0x212,"_dl_allocate_tls_init");
  }
  goto LAB_00496c8c;
}

