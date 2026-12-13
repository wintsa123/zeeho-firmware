// 功能：功能未能确认；可见对 _mcount、ieee80211_work_type_switch 的调用。
// rea decompile_all
// name: ieee80211_work_purge
// address: 0x113690
// body: available
// range: 0x113690-0x11379b inclusive
// range: 0x1137a0-0x113853 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_work_purge(long param_1,undefined8 param_2,undefined4 param_3,byte param_4)

{
  long ***ppplVar1;
  long ***ppplVar2;
  long ****pppplVar3;
  long ****pppplVar4;
  byte bVar5;
  char cVar6;
  long ****pppplVar7;
  long lVar8;
  long ****local_10;
  long ****local_8;
  
  _mcount();
  lVar8 = *(long *)(param_1 + 0x160);
  bVar5 = ieee80211_work_type_switch(param_1,param_2,param_3,1);
  if ((bVar5 & param_4) == 0) {
    if (bVar5 != 0) {
      ieee80211_queue_work(lVar8,lVar8 + 0x178);
      return;
    }
  }
  else {
    ieee80211_work_work(lVar8 + 0x178);
    cVar6 = ieee80211_work_type_switch(param_1,param_2,param_3,1);
    if (cVar6 != '\0') {
      local_10 = (long ****)&local_10;
      local_8 = (long ****)&local_10;
      printk(&DAT_002b76a0,atbm_log,"ieee80211_work_purge");
      mutex_lock(lVar8 + 0xe58);
      FUN_00112720(lVar8);
      _raw_spin_lock_bh(lVar8 + 0x108);
      pppplVar7 = *(long *****)(lVar8 + 0x110);
      pppplVar3 = (long ****)*pppplVar7;
      while (pppplVar7 != (long ****)(lVar8 + 0x110)) {
        if (*(int *)(pppplVar7 + 0xe) == 1) {
          ppplVar1 = *pppplVar7;
          ppplVar2 = pppplVar7[1];
          ppplVar1[1] = (long **)ppplVar2;
          *ppplVar2 = (long **)ppplVar1;
          pppplVar7[1] = (long ***)&DAT_dead000000000200;
          *pppplVar7 = (long ***)&local_10;
          pppplVar7[1] = (long ***)local_8;
          *local_8 = (long ***)pppplVar7;
          local_8 = pppplVar7;
        }
        pppplVar7 = pppplVar3;
        pppplVar3 = (long ****)*pppplVar3;
      }
      _raw_spin_unlock_bh(lVar8 + 0x108);
      mutex_unlock(lVar8 + 0xe58);
      pppplVar3 = (long ****)*local_10;
      pppplVar7 = local_10;
      while (pppplVar4 = pppplVar3, (long *****)pppplVar7 != &local_10) {
        (*(code *)pppplVar7[5])(pppplVar7,0);
        ppplVar1 = *pppplVar7;
        ppplVar2 = pppplVar7[1];
        ppplVar1[1] = (long **)ppplVar2;
        *ppplVar2 = (long **)ppplVar1;
        *pppplVar7 = (long ***)0xdead000000000100;
        pppplVar7[1] = (long ***)&DAT_dead000000000200;
        atbm_mem_free(pppplVar7);
        pppplVar3 = (long ****)*pppplVar4;
        pppplVar7 = pppplVar4;
      }
    }
  }
  return;
}

