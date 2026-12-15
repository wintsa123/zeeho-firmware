// 功能：功能未能确认；可见对 _mcount、__ieee80211_suspend 的调用。
// rea decompile_all
// name: FUN_0011996c
// address: 0x11996c
// body: available
// range: 0x11996c-0x1199fb inclusive
// range: 0x119a00-0x119aa3 inclusive
// range: 0x119aa8-0x119af3 inclusive
// range: 0x119af8-0x119b33 inclusive
// range: 0x119b38-0x119b7b inclusive
// range: 0x119b80-0x119b9f inclusive
// range: 0x119ba8-0x119baf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011996c(long param_1,undefined8 param_2,long *param_3,uint param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  _mcount();
  if (param_1 != 0) {
    uVar2 = __ieee80211_suspend(param_1 + 0x440,param_2);
    return uVar2;
  }
  auVar8 = FUN_00119958();
  plVar5 = param_3;
  _mcount(0x1199ac);
  if (auVar8._0_8_ != 0) {
    lVar3 = auVar8._8_8_ + 0x880;
    if (*param_3 == 0) {
      sta_info_flush(auVar8._0_8_ + 0x440,lVar3);
      ieee80211_recalc_dcm(*(undefined8 *)(auVar8._8_8_ + 0x9e0));
      return 0;
    }
    uVar2 = sta_info_destroy_addr_bss(lVar3);
    return uVar2;
  }
  lVar3 = FUN_00119958();
  _mcount(0x119a2c);
  if (lVar3 != 0) {
    uVar2 = ieee80211_scan_cancel(lVar3 + 0x440);
    return uVar2;
  }
  lVar3 = FUN_00119958();
  plVar6 = plVar5;
  _mcount(0x119a64);
  uVar4 = (uint)plVar6;
  if (lVar3 != 0) {
    uVar2 = FUN_00117c60(lVar3 + 0x440,plVar5,1);
    return uVar2;
  }
  auVar8 = FUN_00119958();
  uVar2 = _mcount(0x119aac);
  if (auVar8._0_8_ == 0) {
    lVar3 = FUN_00119958();
    _mcount(0x119b3c);
    if (lVar3 == 0) {
      FUN_00119958();
      lVar7 = 0;
    }
    else {
      lVar7 = lVar3 + 0x440;
      if (((uint)*(undefined8 *)(lVar3 + 0x12c8) >> 1 & 1) == 0) {
        uVar2 = ieee80211_reconfig(lVar7);
        return uVar2;
      }
    }
    lVar3 = *(long *)(*(long *)(lVar7 + 0x20) + 0x170);
    if (lVar3 == 0) {
      lVar3 = *(long *)(*(long *)(lVar7 + 0x20) + 0x130);
    }
    printk("%s: resume scan running\n",lVar3);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x119ba0);
    (*pcVar1)();
  }
  if ((uVar4 & 0xffff) != 0x40) {
    return uVar2;
  }
  lVar3 = *(long *)(auVar8._8_8_ + 0x20);
  if ((param_4 & 0xff) == 0) {
    *(uint *)(lVar3 + 0xfbc) = *(uint *)(lVar3 + 0xfbc) & 0xfffffeff;
  }
  else {
    *(uint *)(lVar3 + 0xfbc) = *(uint *)(lVar3 + 0xfbc) | 0x100;
  }
  uVar2 = ieee80211_queue_work(auVar8._0_8_ + 0x440,lVar3 + 0xf98);
  return uVar2;
}

