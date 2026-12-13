// 功能：功能未能确认；可见对 _mcount、ieee80211_alloc_hw 的调用。
// rea decompile_all
// name: atbm_init_common
// address: 0x15f948
// body: available
// range: 0x15f948-0x15ff7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long atbm_init_common(undefined8 param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined4 *puVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  
  _mcount();
  lVar6 = ieee80211_alloc_hw(param_1,&PTR_atbm_tx_002ab320);
  if (lVar6 == 0) {
    return 0;
  }
  lVar13 = *(long *)(lVar6 + 0x50);
  printk(&DAT_002c1480,atbm_log,lVar13);
  *(undefined4 *)(lVar13 + 0x550) = 0;
  uVar4 = (undefined1)ampdu;
  *(undefined4 *)(lVar13 + 0xc68) = 0xffffffff;
  *(undefined1 *)(lVar13 + 0x131c) = 0;
  *(undefined1 *)(lVar13 + 0x131d) = 0;
  *(undefined **)(lVar13 + 0x5f0) = &DAT_002cc440;
  *(undefined **)(lVar13 + 0x5f8) = &DAT_002cc4b0;
  *(undefined1 *)(lVar13 + 0x62b) = uVar4;
  *(undefined1 *)(lVar13 + 0x62a) = uVar4;
  *(long *)(lVar13 + 0x518) = lVar6;
  *(undefined4 *)(lVar13 + 0x548) = 0;
  *(undefined **)(lVar13 + 0x5e8) = &DAT_002cc3b0;
  *(undefined4 *)(lVar6 + 0x58) = 0x71e7540;
  *(undefined2 *)(*(long *)(lVar6 + 0x20) + 0x30) = 0x30c;
  *(ushort *)(*(long *)(lVar6 + 0x20) + 0x2c) = *(ushort *)(*(long *)(lVar6 + 0x20) + 0x2c) | 0x40;
  *(ushort *)(*(long *)(lVar6 + 0x20) + 0x2c) = *(ushort *)(*(long *)(lVar6 + 0x20) + 0x2c) | 0x300;
  *(uint *)(*(long *)(lVar6 + 0x20) + 0x34) = *(uint *)(*(long *)(lVar6 + 0x20) + 0x34) | 0x200000;
  *(uint *)(*(long *)(lVar6 + 0x20) + 0x34) = *(uint *)(*(long *)(lVar6 + 0x20) + 0x34) | 0x100000;
  *(undefined **)(*(long *)(lVar6 + 0x20) + 0xa8) = &DAT_002ab528;
  *(uint *)(*(long *)(lVar6 + 0x20) + 0x34) = *(uint *)(*(long *)(lVar6 + 0x20) + 0x34) | 0x4000;
  *(undefined2 *)(*(long *)(lVar6 + 0x20) + 0x2e) = 2;
  *(long *)(*(long *)(lVar6 + 0x20) + 0x10) = lVar13 + 0x520;
  *(undefined2 *)(*(long *)(lVar6 + 0x20) + 0xb8) = 1000;
  *(undefined4 *)(lVar6 + 0x60) = 500;
  if ((lVar13 != 0) && (*(int *)(lVar13 + 0x143c) != 0x19)) {
    *(undefined1 **)(lVar6 + 0x28) = atbm_support_he_cap;
    *(undefined1 **)(lVar6 + 0x30) = atbm_support_5g_he_cap;
    *(undefined1 **)(lVar6 + 0x38) = atbm_support_2g4_vht_cap;
    *(undefined1 **)(lVar6 + 0x40) = atbm_support_5g_vht_cap;
  }
  *(undefined2 *)(lVar6 + 0x6c) = 8;
  *(undefined2 *)(lVar6 + 0x72) = 0xe;
  *(undefined4 *)(lVar13 + 0x5e0) = 0xffffffa2;
  *(undefined1 *)(lVar6 + 0x75) = 8;
  *(undefined1 *)(lVar6 + 0x77) = 0xf;
  iVar5 = ht_ldpc;
  *(undefined4 *)(lVar6 + 0x5c) = 0x74;
  *(undefined4 *)(lVar6 + 100) = 0x7f8;
  *(undefined4 *)(lVar6 + 0x68) = 0x10;
  if (iVar5 != 0) {
    DAT_002cc62c = DAT_002cc62c | 1;
    DAT_002cc674 = DAT_002cc674 | 1;
  }
  if (vht_ldpc == 0) {
    atbm_support_2g4_vht_cap._4_4_ = atbm_support_2g4_vht_cap._4_4_ & 0xffffffef;
    atbm_support_5g_vht_cap._4_4_ = atbm_support_5g_vht_cap._4_4_ & 0xffffffef;
  }
  if (ht_sgi == 0) {
    DAT_002cc62c = DAT_002cc62c & 0xff9f;
    DAT_002cc674 = DAT_002cc674 & 0xff9f;
  }
  else {
    if ((DAT_002cc62c >> 1 & 1) == 0) {
      DAT_002cc62c = DAT_002cc62c | 0x20;
    }
    else {
      DAT_002cc62c = DAT_002cc62c | 0x60;
    }
    if ((DAT_002cc62c >> 1 & 1) != 0) {
      DAT_002cc62c = DAT_002cc62c | 0x40;
    }
    if ((DAT_002cc674 >> 1 & 1) == 0) {
      DAT_002cc674 = DAT_002cc674 | 0x20;
    }
    else {
      DAT_002cc674 = DAT_002cc674 | 0x60;
    }
    if ((DAT_002cc674 >> 1 & 1) != 0) {
      DAT_002cc674 = DAT_002cc674 | 0x40;
    }
  }
  if (DAT_002cc6a8 == 0) {
    DAT_002cc62c = DAT_002cc62c & 0xfc7f;
    atbm_support_he_cap[9] = atbm_support_he_cap[9] & 0xf7;
    atbm_support_2g4_vht_cap._4_4_ = atbm_support_2g4_vht_cap._4_4_ & 0xfffffeff;
    atbm_support_5g_vht_cap._4_4_ = atbm_support_5g_vht_cap._4_4_ & 0xfffffeff;
    atbm_support_5g_he_cap[9] = atbm_support_5g_he_cap[9] & 0xf7;
  }
  iVar5 = 0;
  *(undefined ***)(*(long *)(lVar6 + 0x20) + 0xf8) = &PTR_DAT_002cc610;
  *(undefined4 *)(*(long *)(lVar6 + 0x20) + 0x38) = 0x15;
  *(undefined ***)(*(long *)(lVar6 + 0x20) + 0x100) = &PTR_DAT_002cc658;
  lVar7 = *(long *)(lVar6 + 0x20);
  do {
    plVar12 = *(long **)(lVar7 + (long)iVar5 * 8 + 0xf8);
    if ((plVar12 != (long *)0x0) && (0 < *(int *)((long)plVar12 + 0x14))) {
      uVar10 = 0;
      do {
        uVar8 = -(uVar10 >> 0x1f) & 0xffffffc000000000 | uVar10 << 6;
        uVar2 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar2;
        *(undefined4 *)(*plVar12 + uVar8 + 0xc) = 0;
        *(undefined4 *)(*plVar12 + uVar8 + 0x10) = 0x1e;
      } while ((int)uVar2 < *(int *)((long)plVar12 + 0x14));
      lVar7 = *(long *)(lVar6 + 0x20);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 2);
  *(undefined1 *)(lVar7 + 0x50) = 2;
  *(undefined2 *)(*(long *)(lVar6 + 0x20) + 0x54) = 0x900;
  puVar11 = *(undefined4 **)(lVar6 + 0x20);
  *puVar11 = *(undefined4 *)(lVar13 + 0x520);
  *(undefined4 *)((long)puVar11 + 2) = *(undefined4 *)(lVar13 + 0x522);
  *(undefined2 *)(lVar13 + 0xaa8) = 0;
  *(undefined2 *)(lVar13 + 0xaaa) = 0;
  *(undefined2 *)(lVar13 + 0x12fc) = 0;
  *(undefined2 *)(lVar13 + 0x12fe) = 0;
  *(undefined2 *)(lVar13 + 0x54c) = 0;
  *(undefined2 *)(lVar13 + 0x54e) = 0;
  *(undefined4 *)(lVar13 + 0x1300) = 0;
  *(undefined4 *)(lVar13 + 0x1304) = 0;
  __mutex_init(lVar13 + 0x8b8,"&hw_priv->wsm_cmd_mux",&g_hw_priv);
  __mutex_init(lVar13 + 0x598,"&hw_priv->conf_mutex",&g_hw_priv);
  *(undefined4 *)(lVar13 + 0xb8c) = 1;
  *(undefined2 *)(lVar13 + 0xb88) = 0;
  *(long *)(lVar13 + 0xb90) = lVar13 + 0xb90;
  *(long *)(lVar13 + 0xb98) = lVar13 + 0xb90;
  *(undefined2 *)(lVar13 + 0xb8a) = 0;
  *(undefined **)(lVar13 + 3000) = &DAT_0015f178;
  *(long *)(lVar13 + 0xbc0) = lVar13 + 0xba0;
  *(undefined8 *)(lVar13 + 0xbe0) = 0;
  init_timer_key(lVar13 + 0xba0,0,0,0);
  *(undefined2 *)(lVar13 + 0xbe8) = 0;
  *(code **)(lVar13 + 0xbd0) = atbm_pm_timer;
  *(undefined2 *)(lVar13 + 0xbea) = 0;
  *(long *)(lVar13 + 0xbd8) = lVar13;
  *(undefined4 *)(lVar13 + 0xbec) = 0;
  uVar9 = ieee80211_alloc_name(lVar6,"atbm_wq");
  uVar9 = __alloc_workqueue_key(&DAT_002c14d8,0xe000a,1,0,0,uVar9);
  *(undefined8 *)(lVar13 + 0x560) = uVar9;
  *(undefined4 *)(lVar13 + 0x9b4) = 1;
  *(long *)(lVar13 + 0x9b8) = lVar13 + 0x9b8;
  *(long *)(lVar13 + 0x9c0) = lVar13 + 0x9b8;
  *(undefined8 *)(lVar13 + 0x9c8) = 0xfffffffe0;
  *(long *)(lVar13 + 0x9d0) = lVar13 + 0x9d0;
  *(undefined2 *)(lVar13 + 0x9b0) = 0;
  *(undefined2 *)(lVar13 + 0x9b2) = 0;
  *(long *)(lVar13 + 0x9d8) = lVar13 + 0x9d0;
  *(code **)(lVar13 + 0x9e0) = atbm_scan_timeout;
  init_timer_key(lVar13 + 0x9e8,0x200000,0,0);
  *(undefined **)(lVar13 + 0xa00) = &delayed_work_timer_fn;
  *(long *)(lVar13 + 0xa08) = lVar13 + 0x9c8;
  atbm_send_private_mgmt_init(lVar13);
  *(undefined8 *)(lVar13 + 0x1320) = 0xfffffffe0;
  *(long *)(lVar13 + 0x1328) = lVar13 + 0x1328;
  *(long *)(lVar13 + 0x1330) = lVar13 + 0x1328;
  *(undefined8 *)(lVar13 + 0xbf0) = 0xfffffffe0;
  uVar10 = 0;
  *(long *)(lVar13 + 0xbf8) = lVar13 + 0xbf8;
  *(code **)(lVar13 + 0x1338) = etf_scan_end_work;
  *(long *)(lVar13 + 0xc00) = lVar13 + 0xbf8;
  *(code **)(lVar13 + 0xc08) = atbm_rem_chan_timeout;
  init_timer_key(lVar13 + 0xc10,0x200000,0,0);
  *(undefined **)(lVar13 + 0xc28) = &delayed_work_timer_fn;
  *(long *)(lVar13 + 0x568) = lVar13 + 0x568;
  lVar7 = lVar13 + 0x4c8;
  *(long *)(lVar13 + 0xc30) = lVar13 + 0xbf0;
  *(undefined2 *)(lVar13 + 0x57c) = 0;
  *(undefined2 *)(lVar13 + 0x57e) = 0;
  *(long *)(lVar13 + 0x570) = lVar13 + 0x568;
  *(undefined4 *)(lVar13 + 0x578) = 0;
  *(long *)(lVar13 + 0x580) = lVar13 + 0x580;
  *(undefined2 *)(lVar13 + 0x594) = 0;
  *(undefined2 *)(lVar13 + 0x596) = 0;
  *(long *)(lVar13 + 0x588) = lVar13 + 0x580;
  *(undefined4 *)(lVar13 + 0x590) = 0;
  iVar5 = atbm_queue_stats_init(lVar7,0x13,atbm_skb_dtor,lVar13);
  lVar15 = lVar13 + 8;
  if (iVar5 == 0) {
    while( true ) {
      puVar1 = &DAT_002ab548 + uVar10;
      uVar8 = uVar10 & 0xffffffff;
      uVar14 = uVar10 & 0xffffffff;
      uVar10 = uVar10 + 1;
      iVar5 = atbm_queue_init(lVar15,lVar7,uVar8,0x80,*puVar1);
      if (iVar5 != 0) break;
      lVar15 = lVar15 + 0x130;
      if (uVar10 == 4) {
        *(undefined4 *)(lVar13 + 0x620) = 0;
        *(undefined4 *)(lVar13 + 0xc78) = 0xffffffff;
        atbm_sta_listen_int(lVar13);
        *(undefined1 *)(lVar13 + 0x769) = 1;
        __init_waitqueue_head(lVar13 + 0x930,"&hw_priv->wsm_cmd_wq",&g_hw_priv);
        __init_waitqueue_head(lVar13 + 0x948,"&hw_priv->wsm_startup_done",&g_hw_priv);
        wsm_buf_init(lVar13 + 0x8e0);
        *(undefined2 *)(lVar13 + 0x8f8) = 0;
        *(undefined2 *)(lVar13 + 0x8fa) = 0;
        *(undefined4 *)(lVar13 + 0x7f0) = 0;
        *(undefined4 *)(lVar13 + 0x7f4) = 0;
        iVar5 = 0;
        do {
          iVar3 = iVar5 + 1;
          wsm_init_release_buffer_request(lVar13,iVar5);
          iVar5 = iVar3;
        } while (iVar3 != 0x1e);
        *(undefined1 *)(lVar13 + 0x12f8) = 0;
        return lVar6;
      }
    }
    while ((int)uVar14 != 0) {
      uVar2 = (int)uVar14 - 1;
      atbm_queue_deinit(lVar13 + (long)(int)uVar2 * 0x130 + 8);
      uVar14 = (ulong)uVar2;
    }
    atbm_queue_stats_deinit(lVar7);
  }
  ieee80211_free_hw(lVar6);
  return 0;
}

