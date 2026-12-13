// 功能：功能未能确认；可见对 _mcount、clear_bit 的调用。
// rea decompile_all
// name: ieee80211_sta_ps_deliver_wakeup
// address: 0x104030
// body: available
// range: 0x104030-0x1041bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_sta_ps_deliver_wakeup(long param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long **pplVar4;
  long **pplVar5;
  code *pcVar6;
  long ***ppplVar7;
  long lVar8;
  long **pplVar9;
  int iVar10;
  long lVar11;
  long ***local_18;
  long ***local_10;
  int local_8;
  undefined2 local_4;
  undefined2 local_2;
  
  _mcount();
  lVar8 = *(long *)(param_1 + 0x20);
  lVar11 = *(long *)(lVar8 + 0x160);
  clear_bit(0xf,param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0x178) = 0;
  if (((*(uint *)(lVar11 + 0x58) >> 0x16 & 1) == 0) &&
     (pcVar6 = *(code **)(*(long *)(lVar11 + 0x100) + 0xf0), pcVar6 != (code *)0x0)) {
    (*pcVar6)(lVar11,lVar8 + 0xc70,1,param_1 + 0x1000);
  }
  pplVar9 = (long **)(param_1 + 0xb8);
  local_4 = 0;
  local_2 = 0;
  iVar10 = 0;
  local_8 = 0;
  local_18 = (long ***)&local_18;
  local_10 = (long ***)&local_18;
  do {
    uVar3 = _raw_spin_lock_irqsave((long)pplVar9 + 0x74);
    pplVar5 = (long **)pplVar9[0xc];
    pplVar4 = pplVar9 + 0xc;
    if (pplVar5 != pplVar4) {
      ppplVar7 = (long ***)pplVar9[0xd];
      pplVar5[1] = (long *)local_10;
      *local_10 = pplVar5;
      *ppplVar7 = (long **)&local_18;
      pplVar9[0xc] = (long *)pplVar4;
      pplVar9[0xd] = (long *)pplVar4;
      local_8 = local_8 + *(int *)(pplVar9 + 0xe);
      *(undefined4 *)(pplVar9 + 0xe) = 0;
      local_10 = ppplVar7;
    }
    _raw_spin_unlock_irqrestore((long)pplVar9 + 0x74,uVar3);
    iVar2 = local_8;
    uVar3 = _raw_spin_lock_irqsave((long)pplVar9 + 0x14);
    pplVar4 = (long **)*pplVar9;
    if (pplVar4 != pplVar9) {
      ppplVar7 = (long ***)pplVar9[1];
      pplVar4[1] = (long *)local_10;
      *local_10 = pplVar4;
      *ppplVar7 = (long **)&local_18;
      *pplVar9 = (long *)pplVar9;
      pplVar9[1] = (long *)pplVar9;
      iVar1 = *(int *)(pplVar9 + 2);
      *(undefined4 *)(pplVar9 + 2) = 0;
      local_8 = local_8 + iVar1;
      local_10 = ppplVar7;
    }
    _raw_spin_unlock_irqrestore((long)pplVar9 + 0x14,uVar3);
    pplVar9 = pplVar9 + 3;
    iVar10 = iVar10 + (local_8 - iVar2);
  } while (pplVar9 != (long **)(param_1 + 0x118));
  ieee80211_add_pending_skbs_fn(lVar11,&local_18,FUN_00102bf8,param_1);
  *(int *)(lVar11 + 0x141c) = *(int *)(lVar11 + 0x141c) - iVar10;
  sta_info_recalc_tim(param_1);
  return;
}

