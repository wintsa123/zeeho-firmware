// 功能：功能未能确认；可见对 _mcount、unregister_shrinker 的调用。
// rea decompile_all
// name: kbase_mem_pool_term
// address: 0x125260
// body: available
// range: 0x125260-0x1253c3 inclusive
// range: 0x1253c8-0x1254a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_mem_pool_term(long param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  bool bVar4;
  long ****pppplVar5;
  long ****pppplVar6;
  long ****pppplVar7;
  long ****pppplVar8;
  long ****pppplVar9;
  long *plVar10;
  long ***ppplVar11;
  long *plVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  long ****local_20;
  long ****local_18;
  long ****local_10;
  long ****local_8;
  
  lVar1 = param_1 + 0x1c;
  _mcount();
  lVar15 = *(long *)(param_1 + 0x70);
  local_20 = (long ****)&local_20;
  local_18 = (long ****)&local_20;
  local_10 = (long ****)&local_10;
  local_8 = (long ****)&local_10;
  unregister_shrinker(param_1 + 0x30);
  _raw_spin_lock(lVar1);
  *(undefined8 *)(param_1 + 0x10) = 0;
  if ((lVar15 == 0) || (*(ulong *)(lVar15 + 0x10) <= *(ulong *)(lVar15 + 8))) {
LAB_001253c8:
    bVar4 = false;
    uVar14 = 0;
    if (*(long *)(param_1 + 8) == 0) {
      _raw_spin_unlock(lVar1);
      goto LAB_00125434;
    }
LAB_001253d8:
    do {
      plVar10 = (long *)0x0;
      if (*(long *)(param_1 + 8) != 0) {
        plVar12 = *(long **)(param_1 + 0x20);
        plVar10 = plVar12 + -4;
        lVar2 = *plVar12;
        plVar3 = (long *)plVar12[1];
        *(long **)(lVar2 + 8) = plVar3;
        *plVar3 = lVar2;
        *plVar12 = (long)plVar12;
        plVar12[1] = (long)plVar12;
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
      }
      pppplVar5 = (long ****)(plVar10 + 4);
      local_10[1] = (long ***)pppplVar5;
      plVar10[4] = (long)local_10;
      plVar10[5] = (long)&local_10;
      local_10 = pppplVar5;
    } while (*(long *)(param_1 + 8) != 0);
    _raw_spin_unlock(lVar1);
    pppplVar5 = local_20;
    if (!bVar4) goto LAB_00125434;
  }
  else {
    uVar14 = *(ulong *)(lVar15 + 0x10) - *(long *)(lVar15 + 8);
    if ((long)uVar14 < 0) {
      uVar14 = 0;
    }
    if (*(ulong *)(param_1 + 8) < uVar14) {
      uVar14 = *(ulong *)(param_1 + 8);
    }
    if (uVar14 == 0) goto LAB_001253c8;
    iVar13 = 0;
    do {
      iVar13 = iVar13 + 1;
      plVar10 = (long *)0x0;
      if (*(long *)(param_1 + 8) != 0) {
        plVar12 = *(long **)(param_1 + 0x20);
        plVar10 = plVar12 + -4;
        lVar2 = *plVar12;
        plVar3 = (long *)plVar12[1];
        *(long **)(lVar2 + 8) = plVar3;
        *plVar3 = lVar2;
        *plVar12 = (long)plVar12;
        plVar12[1] = (long)plVar12;
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
      }
      pppplVar5 = (long ****)(plVar10 + 4);
      local_20[1] = (long ***)pppplVar5;
      plVar10[4] = (long)local_20;
      plVar10[5] = (long)&local_20;
      local_20 = pppplVar5;
    } while ((ulong)(long)iVar13 < uVar14);
    bVar4 = true;
    if (*(long *)(param_1 + 8) != 0) goto LAB_001253d8;
    _raw_spin_unlock(lVar1);
    pppplVar5 = local_20;
  }
  for (; &local_20 != (long *****)pppplVar5; pppplVar5 = (long ****)*pppplVar5) {
    FUN_00124a58(param_1,pppplVar5 + -4);
  }
  _raw_spin_lock(lVar15 + 0x1c);
  pppplVar5 = local_18;
  if (&local_20 != (long *****)local_20) {
    ppplVar11 = *(long ****)(lVar15 + 0x20);
    local_20[1] = (long ***)(lVar15 + 0x20);
    *(long *****)(lVar15 + 0x20) = local_20;
    *pppplVar5 = ppplVar11;
    ppplVar11[1] = (long **)pppplVar5;
  }
  *(ulong *)(lVar15 + 8) = *(long *)(lVar15 + 8) + uVar14;
  _raw_spin_unlock(lVar15 + 0x1c);
LAB_00125434:
  pppplVar9 = (long ****)*local_10;
  pppplVar5 = local_10;
  pppplVar7 = local_10;
  pppplVar8 = local_8;
  while (pppplVar6 = pppplVar9, (long *****)pppplVar5 != &local_10) {
    ppplVar11 = pppplVar5[1];
    pppplVar6[1] = ppplVar11;
    *ppplVar11 = (long **)pppplVar6;
    *pppplVar5 = (long ***)pppplVar5;
    pppplVar5[1] = (long ***)pppplVar5;
    local_10 = pppplVar7;
    local_8 = pppplVar8;
    FUN_00124838(param_1,pppplVar5 + -4);
    pppplVar9 = (long ****)*pppplVar6;
    pppplVar5 = pppplVar6;
    pppplVar7 = local_10;
    pppplVar8 = local_8;
  }
  return;
}

