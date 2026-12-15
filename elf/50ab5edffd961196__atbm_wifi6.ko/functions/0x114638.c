// 功能：功能未能确认；可见对 _mcount、ieee80211_special_filter_init 的调用。
// rea decompile_all
// name: FUN_00114638
// address: 0x114638
// body: available
// range: 0x114638-0x1147c3 inclusive
// range: 0x1147c8-0x11480b inclusive
// range: 0x114810-0x114813 inclusive
// range: 0x114818-0x114887 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114638(long param_1,undefined4 param_2)

{
  long lVar1;
  char *pcVar2;
  code *pcVar3;
  long *plVar4;
  
  _mcount();
  memset((void *)(param_1 + 0x480),0,0x298);
  *(undefined4 *)(param_1 + 0x758) = 0;
  *(undefined1 *)(param_1 + 0xda6) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0xc70) = param_2;
  *(undefined **)(*(long *)(param_1 + 0x158) + 0x210) = &DAT_0017f258;
  *(undefined1 *)(param_1 + 900) = 0;
  *(undefined2 *)(param_1 + 0x382) = 0x8e88;
  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined2 *)(*(long *)(param_1 + 0x158) + 0x244) = 1;
  *(long *)(param_1 + 0x400) = param_1 + 0x400;
  *(undefined2 *)(param_1 + 0x414) = 0;
  *(undefined2 *)(param_1 + 0x416) = 0;
  *(long *)(param_1 + 0x408) = param_1 + 0x400;
  *(undefined4 *)(param_1 + 0x410) = 0;
  *(long *)(param_1 + 0x418) = param_1 + 0x418;
  *(undefined2 *)(param_1 + 0x42c) = 0;
  *(undefined2 *)(param_1 + 0x42e) = 0;
  *(long *)(param_1 + 0x420) = param_1 + 0x418;
  *(undefined4 *)(param_1 + 0x428) = 0;
  *(long *)(param_1 + 1000) = param_1 + 1000;
  *(undefined8 *)(param_1 + 0x3e0) = 0xfffffffe0;
  *(long *)(param_1 + 0x3f0) = param_1 + 1000;
  *(undefined8 *)(param_1 + 0x718) = 0xfffffffe0;
  *(long *)(param_1 + 0x720) = param_1 + 0x720;
  *(long *)(param_1 + 0x728) = param_1 + 0x720;
  *(code **)(param_1 + 0x3f8) = FUN_00114e20;
  *(code **)(param_1 + 0x730) = FUN_00114608;
  ieee80211_special_filter_init(param_1);
  __hw_addr_init(param_1 + 0x740);
  ieee80211_scan_policy_init(param_1);
  *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x70) = 7;
  *(undefined1 *)(param_1 + 0xd40) = 7;
  *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x71) = 4;
  *(undefined1 *)(param_1 + 0xd41) = 4;
  *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x78) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xd44) = 0xffffffff;
  switch(param_2) {
  case 0:
  case 0xd:
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x114814);
    (*pcVar3)();
  case 6:
    lVar1 = *(long *)(param_1 + 0x160);
    for (plVar4 = *(long **)(lVar1 + 0xdf8); (long *)(lVar1 + 0xdf8) != plVar4;
        plVar4 = (long *)*plVar4) {
      if (((long *)param_1 != plVar4) &&
         (pcVar2 = strstr((char *)(param_1 + 0x180),(char *)(plVar4 + 0x30)), pcVar2 != (char *)0x0)
         ) {
        *(undefined4 *)(param_1 + 0xda9) = *(undefined4 *)((long)plVar4 + 0xda9);
      }
    }
    *(undefined2 *)(*(long *)(param_1 + 0x158) + 0x244) = 0x323;
    *(undefined **)(*(long *)(param_1 + 0x158) + 0x210) = &DAT_0017f458;
    *(undefined4 *)(param_1 + 0x480) = 0x18;
    break;
  case 8:
    *(undefined4 *)(param_1 + 0xc70) = 2;
    *(undefined1 *)(param_1 + 0xda6) = 1;
  case 2:
    ieee80211_sta_setup_sdata(param_1);
    break;
  case 9:
    *(undefined4 *)(param_1 + 0xc70) = 3;
    *(undefined1 *)(param_1 + 0xda6) = 1;
  case 3:
    *(undefined2 *)(param_1 + 0x5cc) = 0;
    *(long *)(param_1 + 0x5b8) = param_1 + 0x5b8;
    *(undefined2 *)(param_1 + 0x5ce) = 0;
    *(long *)(param_1 + 0x5c0) = param_1 + 0x5b8;
    *(undefined4 *)(param_1 + 0x5c8) = 0;
    *(long *)(param_1 + 0x4a8) = param_1 + 0x4a8;
    *(long *)(param_1 + 0x4b0) = param_1 + 0x4a8;
    *(undefined4 *)(param_1 + 0xbfc) = 0xf;
  }
  ieee80211_chan_csa_sdata_init(param_1);
  pcVar3 = *(code **)(*(long *)(*(long *)(param_1 + 0x160) + 0x100) + 0x48);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(*(long *)(param_1 + 0x160),param_1 + 0xc70,param_1 + 0xc78,0x40000);
  }
  return;
}

