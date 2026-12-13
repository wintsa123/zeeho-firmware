// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: ieee80211_roc_purge
// address: 0x14c190
// body: available
// range: 0x14c190-0x14c1f3 inclusive
// range: 0x14c1f8-0x14c37b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_roc_purge(long *****param_1)

{
  long ****pppplVar1;
  long *****ppppplVar2;
  long *****ppppplVar3;
  code *pcVar4;
  bool bVar5;
  long ******pppppplVar6;
  long ******pppppplVar7;
  long ***ppplVar8;
  long ******pppppplVar9;
  long ****pppplVar10;
  long ******local_10;
  long ******local_8;
  
  _mcount();
  pppplVar10 = param_1[0x2c];
  pppplVar1 = pppplVar10 + 0x1cb;
  local_10 = (long ******)&local_10;
  local_8 = (long ******)&local_10;
  mutex_lock(pppplVar1);
  pppppplVar9 = (long ******)pppplVar10[0x28b];
  pppppplVar7 = (long ******)*pppppplVar9;
  while (pppppplVar6 = pppppplVar9, pppppplVar9 != (long ******)(pppplVar10 + 0x28b)) {
    while (pppppplVar9 = pppppplVar7, param_1 != pppppplVar6[0x10]) {
      pppppplVar7 = (long ******)*pppppplVar9;
      pppppplVar6 = pppppplVar9;
      if (pppppplVar9 == (long ******)(pppplVar10 + 0x28b)) goto LAB_0014c274;
    }
    if ((*(char *)(pppppplVar6 + 0x12) != '\0') && (pppplVar10[0x20][0x2d] != (long **)0x0)) {
      (*(code *)pppplVar10[0x20][0x2e])(pppplVar10);
    }
    ppppplVar2 = *pppppplVar6;
    ppppplVar3 = pppppplVar6[1];
    ppppplVar2[1] = (long ****)ppppplVar3;
    *ppppplVar3 = (long ****)ppppplVar2;
    *pppppplVar6 = (long *****)&local_10;
    pppppplVar6[1] = (long *****)local_8;
    pppppplVar7 = pppppplVar6;
    *local_8 = (long *****)pppppplVar6;
    local_8 = pppppplVar7;
    *(undefined1 *)((long)pppppplVar6 + 0x91) = 1;
    pppppplVar7 = (long ******)*pppppplVar9;
  }
LAB_0014c274:
  ppplVar8 = pppplVar10[0x1e5];
  pppplVar10[0x298] = (long ***)0x0;
  if ((ppplVar8 == (long ***)0x0) || (param_1 != (long *****)pppplVar10[0x1e6])) {
    mutex_unlock(pppplVar1);
  }
  else {
    pppplVar10[0x1e5] = (long ***)0x0;
    pppplVar10[0x1e6] = (long ***)0x0;
    mutex_unlock(pppplVar1);
    ieee80211_roc_notify_destroy(ppplVar8);
  }
  pppppplVar9 = (long ******)*local_10;
  pppppplVar7 = local_10;
  while (bVar5 = (long *******)pppppplVar7 != &local_10, pppppplVar6 = pppppplVar7,
        pppppplVar7 = pppppplVar9, bVar5) {
    while (pppplVar10[0x20][0x2d] != (long **)0x0) {
      ppppplVar2 = *pppppplVar6;
      ppppplVar3 = pppppplVar6[1];
      ppppplVar2[1] = (long ****)ppppplVar3;
      *ppppplVar3 = (long ****)ppppplVar2;
      *pppppplVar6 = (long *****)0xdead000000000100;
      pppppplVar6[1] = (long *****)&DAT_dead000000000200;
      ieee80211_roc_notify_destroy(pppppplVar6);
      bVar5 = (long *******)pppppplVar7 == &local_10;
      pppppplVar6 = pppppplVar7;
      pppppplVar7 = (long ******)*pppppplVar7;
      if (bVar5) goto LAB_0014c320;
    }
    ieee80211_queue_delayed_work(pppplVar10,pppppplVar6 + 4,0);
    flush_delayed_work(pppppplVar6 + 4);
    pppppplVar9 = (long ******)*pppppplVar7;
  }
LAB_0014c320:
  if ((&local_10 != (long *******)local_10) && (DAT_002d09a4 == '\0')) {
    DAT_002d09a4 = 1;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x14c37c);
    (*pcVar4)();
  }
  return;
}

