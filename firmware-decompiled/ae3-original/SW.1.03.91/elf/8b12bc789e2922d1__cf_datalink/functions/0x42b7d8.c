// 功能：功能未能确认；可见对 std::__throw_bad_alloc、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0042b7d8
// address: 0x42b7d8
// body: available
// range: 0x42b7d8-0x42bb83 inclusive
// range: 0x42bbb4-0x42bbb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42bbb4 to 0x409200 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0042b7d8(long param_1,long param_2,long *param_3,uint *param_4,uint param_5)

{
  char cVar1;
  char cVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  ulong uVar12;
  void *pvVar13;
  void *pvVar14;
  void *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_78;
  long local_70;
  long lStack_68;
  uint *local_60;
  long local_58;
  long *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  void *local_30;
  void *pvStack_28;
  uint local_20;
  void *local_18;
  uint local_8;
  
  if (*(long *)(param_4 + 4) == 0) {
    return '\0';
  }
  lVar8 = *param_3;
  lVar9 = param_3[1];
  uVar11 = *(undefined8 *)(*(long *)(param_4 + 4) + 0x28);
  param_3[3] = param_1;
  uVar12 = (ulong)((int)uVar11 + 3);
  lVar6 = lVar9 - lVar8 >> 3;
  uVar7 = lVar6 * -0x5555555555555555;
  if (uVar7 < uVar12) {
    FUN_0041fff8(param_3,uVar12 + lVar6 * 0x5555555555555555);
    lVar8 = *param_3;
    lVar9 = param_3[1];
  }
  else if (uVar12 < uVar7) {
    lVar9 = lVar8 + uVar12 * 0x18;
    param_3[1] = lVar9;
  }
  for (; lVar9 != lVar8; lVar8 = lVar8 + 0x18) {
    *(undefined1 *)(lVar8 + 0x10) = 0;
  }
  if ((*param_4 >> 10 & 1) == 0) {
    local_58 = *(long *)(param_4 + 4);
    local_90 = (void *)0x0;
    uStack_88 = 0;
    local_80 = 0;
    local_78 = 0;
    lVar8 = *(long *)(local_58 + 0x40) - *(long *)(local_58 + 0x38) >> 4;
    local_48 = (undefined8 *)0x0;
    local_40 = (undefined8 *)0x0;
    local_38 = (undefined8 *)0x0;
    uVar7 = lVar8 * -0x5555555555555555;
    local_70 = param_1;
    lStack_68 = param_2;
    local_60 = param_4;
    local_50 = param_3;
    if (uVar7 != 0) {
      if (0xfffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0042bbb4 to 0042bbb7 has its CatchHandler @ 0042bb84 */
        std::__throw_bad_alloc();
      }
                    /* try { // try from 0042b990 to 0042b993 has its CatchHandler @ 0042bb84 */
      local_48 = operator_new(lVar8 * -0x5555555555555550);
      local_38 = local_48 + lVar8 * -0xaaaaaaaaaaaaaaa;
      puVar4 = local_48;
      do {
        *puVar4 = 0;
        uVar7 = uVar7 - 1;
        *(undefined4 *)(puVar4 + 1) = 0;
        puVar4 = puVar4 + 2;
      } while (uVar7 != 0);
    }
    local_30 = *(void **)(local_58 + 0x20);
    local_20 = param_5 & 0xfffffffa;
    if ((param_5 & 0x80) == 0) {
      local_20 = param_5;
    }
    local_78 = local_70;
    pvStack_28 = (void *)0x0;
    local_40 = local_38;
                    /* try { // try from 0042b9f0 to 0042ba23 has its CatchHandler @ 0042bba0 */
    cVar1 = FUN_0042b500(&local_90,1);
    if (cVar1 == '\0') {
      cVar1 = '\0';
      if ((local_20 >> 6 & 1) != 0) goto LAB_0042baa0;
      local_20 = local_20 | 0x80;
      do {
        if (local_70 == lStack_68) goto LAB_0042baa0;
        local_78 = local_70 + 1;
        local_70 = local_78;
        cVar2 = FUN_0042b500(&local_90,1);
      } while (cVar2 == '\0');
    }
    cVar1 = '\x01';
    goto LAB_0042baa0;
  }
  FUN_0041db60(&local_90,param_1,param_2,param_3,param_4,param_5);
  local_78 = local_70;
                    /* try { // try from 0042b89c to 0042b8d3 has its CatchHandler @ 0042bbb8 */
  cVar1 = FUN_0042a7b0(&local_90,1,0);
  if (cVar1 == '\0') {
    cVar1 = '\0';
    if ((local_8 >> 6 & 1) == 0) {
      local_8 = local_8 | 0x80;
      do {
        if (local_70 == lStack_68) goto LAB_0042ba5c;
        local_78 = local_70 + 1;
        local_70 = local_78;
        cVar2 = FUN_0042a7b0(&local_90,1,0);
      } while (cVar2 == '\0');
      goto LAB_0042ba58;
    }
  }
  else {
LAB_0042ba58:
    cVar1 = '\x01';
  }
LAB_0042ba5c:
  if (local_18 != (void *)0x0) {
    operator_delete__(local_18);
  }
  pvVar14 = pvStack_28;
  pvVar13 = local_30;
  if (local_30 != pvStack_28) {
    do {
      if (*(void **)((long)pvVar13 + 8) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar13 + 8));
      }
      pvVar13 = (void *)((long)pvVar13 + 0x20);
    } while (pvVar14 != pvVar13);
    pvVar14 = local_30;
  }
  if (pvVar14 != (void *)0x0) {
    operator_delete(pvVar14);
  }
LAB_0042baa0:
  if (local_48 != (undefined8 *)0x0) {
    operator_delete(local_48);
  }
  if (local_90 != (void *)0x0) {
    operator_delete(local_90);
  }
  plVar3 = (long *)*param_3;
  plVar10 = (long *)param_3[1];
  lVar8 = (long)plVar10 - (long)plVar3 >> 3;
  uVar7 = lVar8 * -0x5555555555555555;
  if (cVar1 == '\0') {
    if (uVar7 < 3) {
      FUN_0041fff8(param_3,lVar8 * 0x5555555555555555 + 3);
      plVar3 = (long *)*param_3;
      plVar10 = (long *)param_3[1];
    }
    else if (uVar7 != 3) {
      plVar10 = plVar3 + 9;
      param_3[1] = (long)plVar10;
    }
    if (plVar10 != plVar3) {
      do {
        plVar3[1] = param_2;
        *(undefined1 *)(plVar3 + 2) = 0;
        plVar5 = plVar3 + 3;
        *plVar3 = param_2;
        plVar3 = plVar5;
      } while (plVar10 != plVar5);
    }
    return '\0';
  }
  if (plVar10 != plVar3) {
    plVar5 = plVar3;
    do {
      if ((char)plVar5[2] == '\0') {
        *plVar5 = param_2;
        plVar5[1] = param_2;
      }
      plVar5 = plVar5 + 3;
    } while (plVar10 != plVar5);
  }
  lVar6 = uVar7 - 2;
  plVar3[lVar6 * 3] = param_1;
  lVar8 = *plVar3;
  plVar3[lVar6 * 3 + 1] = lVar8;
  lVar9 = plVar3[1];
  *(bool *)(plVar3 + lVar6 * 3 + 2) = param_1 != lVar8;
  plVar3[lVar6 * 3 + 3] = lVar9;
  plVar3[lVar6 * 3 + 4] = param_2;
  *(bool *)(plVar3 + lVar6 * 3 + 5) = lVar9 != param_2;
  return cVar1;
}

