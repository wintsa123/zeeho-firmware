// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: sta_info_alloc
// address: 0x103238
// body: available
// range: 0x103238-0x10344b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long sta_info_alloc(long param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined8 *puVar7;
  undefined2 *puVar8;
  long lVar9;
  undefined8 local_40 [2];
  undefined1 auStack_30 [33];
  undefined1 local_f;
  undefined8 local_8;
  
  _mcount();
  lVar9 = *(long *)(param_1 + 0x160);
  lVar3 = atbm_mem_zalloc((long)*(int *)(lVar9 + 0x68) + 0x10b8,param_3);
  if (lVar3 == 0) {
    return 0;
  }
  *(long *)(lVar3 + 0x90) = lVar3 + 0x90;
  *(long *)(lVar3 + 0x98) = lVar3 + 0x90;
  *(code **)(lVar3 + 0xa0) = FUN_001047f8;
  *(undefined8 *)(lVar3 + 0x88) = 0xfffffffe0;
  *(undefined8 *)(lVar3 + 0xbf8) = 0xfffffffe0;
  *(long *)(lVar3 + 0xc00) = lVar3 + 0xc00;
  *(undefined2 *)(lVar3 + 0x80) = 0;
  *(undefined2 *)(lVar3 + 0x82) = 0;
  *(long *)(lVar3 + 0xc08) = lVar3 + 0xc00;
  *(code **)(lVar3 + 0xc10) = ieee80211_ba_session_work;
  __mutex_init(lVar3 + 0xb40,"&sta->ampdu_mlme.mtx",&DAT_002d0d28);
  *(undefined4 *)(lVar3 + 0x1008) = *param_2;
  uVar2 = _jiffies;
  *(undefined4 *)(lVar3 + 0x100a) = *(undefined4 *)((long)param_2 + 2);
  *(undefined8 *)(lVar3 + 0x198) = uVar2;
  *(long *)(lVar3 + 0x18) = lVar9;
  *(long *)(lVar3 + 0x20) = param_1;
  ktime_get_ts64(local_40);
  *(undefined8 *)(lVar3 + 0x1e8) = 10;
  *(undefined8 *)(lVar3 + 0x1f0) = 3;
  *(undefined8 *)(lVar3 + 0x1d8) = 3;
  *(undefined8 *)(lVar3 + 0x1e0) = 0;
  *(undefined8 *)(lVar3 + 0x208) = 3;
  *(undefined8 *)(lVar3 + 0x1c8) = 0;
  *(undefined8 *)(lVar3 + 0x1d0) = 10;
  *(undefined8 *)(lVar3 + 0x1f8) = 0;
  *(undefined8 *)(lVar3 + 0x200) = 10;
  *(undefined8 *)(lVar3 + 0x1a0) = local_40[0];
  lVar9 = rate_control_get(*(undefined8 *)(lVar9 + 0xdf0));
  *(long *)(lVar3 + 0x70) = lVar9;
  lVar4 = (**(code **)(*(long *)(lVar9 + 8) + 0x20))
                    (*(undefined8 *)(lVar9 + 0x10),auStack_30,param_3);
  lVar9 = 0;
  *(undefined8 *)(lVar3 + 0x10b0) = local_8;
  *(undefined1 *)(lVar3 + 0x10a9) = local_f;
  *(long *)(lVar3 + 0x78) = lVar4;
  puVar7 = (undefined8 *)(lVar3 + 0xd30);
  if (lVar4 == 0) {
    rate_control_put(*(undefined8 *)(lVar3 + 0x70));
    atbm_mem_free(lVar3);
    lVar3 = 0;
  }
  else {
    do {
      *(char *)(lVar3 + lVar9 + 0xfb0) = (char)lVar9;
      lVar9 = lVar9 + 1;
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      *(undefined4 *)((long)puVar7 + 4) = 50000;
      *(undefined4 *)(puVar7 + 1) = 2;
      puVar7[4] = 0;
      puVar7 = puVar7 + 5;
    } while (lVar9 != 0x10);
    lVar9 = lVar3 + 0xb8;
    do {
      *(undefined2 *)(lVar9 + 0x14) = 0;
      *(undefined2 *)(lVar9 + 0x16) = 0;
      *(undefined2 *)(lVar9 + 0x74) = 0;
      *(undefined2 *)(lVar9 + 0x76) = 0;
      *(undefined4 *)(lVar9 + 0x10) = 0;
      *(undefined4 *)(lVar9 + 0x70) = 0;
      *(long *)lVar9 = lVar9;
      *(long *)(lVar9 + 8) = lVar9;
      *(long *)(lVar9 + 0x60) = lVar9 + 0x60;
      *(long *)(lVar9 + 0x68) = lVar9 + 0x60;
      lVar9 = lVar9 + 0x18;
    } while (lVar9 != lVar3 + 0x118);
    puVar8 = (undefined2 *)(lVar3 + 0x210);
    puVar5 = (undefined2 *)(lVar3 + 0x254);
    do {
      puVar1 = puVar5 + 0x40;
      *puVar8 = 0xffff;
      do {
        puVar6 = puVar5 + 1;
        *puVar5 = 0xffff;
        puVar5 = puVar6;
      } while (puVar1 != puVar6);
      puVar8 = puVar8 + 1;
      puVar5 = puVar1;
    } while ((undefined2 *)(lVar3 + 0xa54) != puVar1);
    ieee80211_twt_sta_init(lVar3);
  }
  return lVar3;
}

