// 功能：功能未能确认；可见对 _mcount、wiphy_new_nm 的调用。
// rea decompile_all
// name: ieee80211_alloc_hw
// address: 0x1019e8
// body: available
// range: 0x1019e8-0x101deb inclusive
// range: 0x101df0-0x101e03 inclusive
// range: 0x101e08-0x101e0b inclusive
// range: 0x101e10-0x101e13 inclusive
// range: 0x101e18-0x101e2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ieee80211_alloc_hw(int param_1,long *param_2)

{
  uint uVar1;
  undefined *puVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  
  _mcount();
  lVar4 = wiphy_new_nm(mac80211_config_ops,param_1 + 0x1a60,0);
  puVar2 = mac80211_wiphy_privid;
  if (lVar4 == 0) {
    lVar7 = 0;
  }
  else {
    uVar1 = *(uint *)(lVar4 + 0x34);
    *(undefined **)(lVar4 + 0x18) = &DAT_0017eaa0;
    *(uint *)(lVar4 + 0x34) = uVar1 | 0x40008;
    *(uint *)(lVar4 + 0x3c) = *(uint *)(lVar4 + 0x3c) | 0x20;
    *(undefined **)(lVar4 + 0xf0) = puVar2;
    *(code **)(lVar4 + 0x110) = atbm_get_cfg80211_country_code;
    if (param_2[0xf] == 0) {
      *(uint *)(lVar4 + 0x34) = uVar1 | 0x40108;
    }
    lVar7 = lVar4 + 0x440;
    *(undefined4 *)(lVar4 + 0x4c) = 0x88;
    *(long *)(lVar4 + 0x460) = lVar4;
    *(long *)(lVar4 + 0x490) = lVar4 + 0x1ea0;
    if (*param_2 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x101e0c);
      (*pcVar3)();
    }
    if (param_2[1] == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x101e14);
      (*pcVar3)();
    }
    if (param_2[2] == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x101e1c);
      (*pcVar3)();
    }
    if (param_2[8] == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x101e20);
      (*pcVar3)();
    }
    if (param_2[5] == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x101e24);
      (*pcVar3)();
    }
    if (param_2[7] == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x101dec);
      (*pcVar3)();
    }
    if (param_2[0xd] == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x101e28);
      (*pcVar3)();
    }
    *(long **)(lVar4 + 0x540) = param_2;
    *(undefined2 *)(lVar4 + 0x1a04) = 0;
    *(undefined2 *)(lVar4 + 0x1a06) = 0;
    *(undefined8 *)(lVar4 + 0x19f8) = 0;
    *(undefined4 *)(lVar4 + 0x1a00) = 0;
    *(long *)(lVar4 + 0x450) = lVar4 + 0x1800;
    *(long *)(lVar4 + 0x19e8) = lVar4 + 0x19e8;
    *(long *)(lVar4 + 0x19f0) = lVar4 + 0x19e8;
    *(undefined2 *)(lVar4 + 0x4ac) = 1;
    *(undefined1 *)(lVar4 + 0x4b5) = 1;
    *(undefined1 *)(lVar4 + 0x4b8) = 0x40;
    *(undefined1 *)(lVar4 + 0x4b9) = 0x40;
    *(undefined1 *)(lVar4 + 0x4ba) = 0xff;
    *(undefined4 *)(lVar4 + 0x1868) = 0xf;
    *(undefined4 *)(lVar4 + 0x1888) = 0xffffffff;
    *(undefined1 *)(lVar4 + 0x4b6) = 0;
    *(undefined1 *)(lVar4 + 0x728) = 0;
    *(undefined4 *)(lVar4 + 0x186c) = 0;
    *(undefined1 *)(lVar4 + 0x1a08) = 0;
    *(undefined2 *)(lVar4 + 0x4b0) = 0x80;
    *(undefined1 *)(lVar4 + 0x1a33) = 8;
    *(long *)(lVar4 + 200) = lVar4 + 0x1a31;
    *(long *)(lVar4 + 0xd0) = lVar4 + 0x1a31;
    *(undefined1 *)(lVar4 + 0xd8) = 8;
    *(byte *)(lVar4 + 0x40) = *(byte *)(lVar4 + 0x40) | 2;
    *(undefined4 *)(lVar4 + 0x176c) = 0xffffffff;
    *(undefined4 *)(lVar4 + 6000) = 0xffffffff;
    *(undefined4 *)(lVar4 + 0x1774) = 0xffffffff;
    *(undefined4 *)(lVar4 + 0x1778) = 0xffffffff;
    *(long *)(lVar4 + 0x1238) = lVar4 + 0x1238;
    *(long *)(lVar4 + 0x1240) = lVar4 + 0x1238;
    *(long *)(lVar4 + 0x1688) = lVar4 + 0x1688;
    *(long *)(lVar4 + 0x1690) = lVar4 + 0x1688;
    *(long *)(lVar4 + 0x1718) = lVar4 + 0x1718;
    *(long *)(lVar4 + 0x1720) = lVar4 + 0x1718;
    *(undefined2 *)(lVar4 + 0x172c) = 0;
    *(undefined2 *)(lVar4 + 0x172e) = 0;
    *(undefined4 *)(lVar4 + 0x1728) = 0;
    __mutex_init(lVar4 + 0x1248,"&local->iflist_mtx",&DAT_002d0d28);
    __mutex_init(lVar4 + 0x1298,"&local->mtx",&DAT_002d0d28);
    __mutex_init(lVar4 + 0x1270,"&local->key_mtx",&DAT_002d0d28);
    *(undefined2 *)(lVar4 + 0x69c) = 0;
    *(undefined2 *)(lVar4 + 0x69e) = 0;
    *(undefined2 *)(lVar4 + 0x678) = 0;
    *(undefined2 *)(lVar4 + 0x67a) = 0;
    *(undefined2 *)(lVar4 + 0x1a18) = 0;
    *(undefined2 *)(lVar4 + 0x1a1a) = 0;
    *(long *)(lVar4 + 0x730) = lVar4 + 0x730;
    *(undefined2 *)(lVar4 + 0x744) = 0;
    *(undefined2 *)(lVar4 + 0x746) = 0;
    *(long *)(lVar4 + 0x738) = lVar4 + 0x730;
    *(undefined4 *)(lVar4 + 0x740) = 0;
    *(undefined2 *)(lVar4 + 0x74c) = 0;
    *(undefined2 *)(lVar4 + 0x74e) = 0;
    *(undefined8 *)(lVar4 + 0x1790) = 0xfffffffe0;
    *(long *)(lVar4 + 0x1798) = lVar4 + 0x1798;
    *(long *)(lVar4 + 0x17a0) = lVar4 + 0x1798;
    *(code **)(lVar4 + 0x17a8) = ieee80211_scan_work;
    init_timer_key(lVar4 + 0x17b0,0x200000,0,0);
    *(undefined **)(lVar4 + 0x17c8) = &delayed_work_timer_fn;
    *(long *)(lVar4 + 0x17d0) = lVar4 + 0x1790;
    ieee80211_work_init(lVar7);
    *(undefined8 *)(lVar4 + 0x1930) = 0xfffffffe0;
    *(long *)(lVar4 + 0x1938) = lVar4 + 0x1938;
    *(long *)(lVar4 + 0x1940) = lVar4 + 0x1938;
    lVar5 = 0;
    *(undefined2 *)(lVar4 + 0x1964) = 0;
    *(undefined2 *)(lVar4 + 0x1966) = 0;
    *(code **)(lVar4 + 0x1948) = FUN_001013a0;
    *(long *)(lVar4 + 0x1950) = lVar4 + 0x1950;
    *(long *)(lVar4 + 0x1958) = lVar4 + 0x1950;
    *(undefined4 *)(lVar4 + 0x1960) = 0;
    do {
      *(undefined8 *)(lVar4 + 0x1968 + lVar5 * 8) = 0;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x10);
    *(undefined4 *)(lVar4 + 0x1890) = 1;
    sta_info_init(lVar7);
    lVar5 = lVar4 + 0x1048;
    puVar6 = (undefined4 *)(lVar4 + 0x11f0);
    do {
      *(undefined2 *)(lVar5 + 0x14) = 0;
      *(undefined2 *)(lVar5 + 0x16) = 0;
      *(undefined4 *)(lVar5 + 0x10) = 0;
      *(long *)lVar5 = lVar5;
      *(long *)(lVar5 + 8) = lVar5;
      lVar5 = lVar5 + 0x18;
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    } while (lVar4 + 0x11c8 != lVar5);
    tasklet_init(lVar4 + 0x11c8,ieee80211_tx_pending,lVar7);
    tasklet_init(lVar4 + 0x6d0,FUN_00100280,lVar7);
    *(undefined2 *)(lVar4 + 0x70c) = 0;
    *(long *)(lVar4 + 0x6f8) = lVar4 + 0x6f8;
    *(undefined2 *)(lVar4 + 0x70e) = 0;
    *(long *)(lVar4 + 0x700) = lVar4 + 0x6f8;
    *(undefined4 *)(lVar4 + 0x708) = 0;
    *(long *)(lVar4 + 0x710) = lVar4 + 0x710;
    *(undefined2 *)(lVar4 + 0x724) = 0;
    *(undefined2 *)(lVar4 + 0x726) = 0;
    *(long *)(lVar4 + 0x718) = lVar4 + 0x710;
    *(undefined4 *)(lVar4 + 0x720) = 0;
    ieee80211_hw_roc_setup(lVar7);
    *(undefined4 *)(lVar4 + 0xfa8) = 0;
    *(code **)(lVar4 + 0xfe0) = ieee80211_resume_timer;
    *(undefined **)(lVar4 + 0xfc8) = &DAT_00100000;
    *(long *)(lVar4 + 0xfe8) = lVar7;
    *(undefined8 *)(lVar4 + 0xff0) = 0;
    *(long *)(lVar4 + 0xfd0) = lVar4 + 0xfb0;
    init_timer_key(lVar4 + 0xfb0,0,0,0);
    ieee80211_scan_internal_int(lVar7);
    ieee80211_ble_dev_int(lVar7);
    ieee80211_chan_csa_local_init(lVar7);
    *(undefined1 *)(lVar4 + 0x42a) = 2;
    *(uint *)(lVar4 + 0x34) = *(uint *)(lVar4 + 0x34) | 0x800000;
    *(ulong *)(lVar4 + 0x1a20) = *(ulong *)(lVar4 + 0x1a20) | 1;
  }
  return lVar7;
}

