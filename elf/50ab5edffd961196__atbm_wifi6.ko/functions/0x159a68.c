// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_do_join
// address: 0x159a68
// body: available
// range: 0x159a68-0x159d4b inclusive
// range: 0x159d50-0x159dbb inclusive
// range: 0x159dc0-0x159e13 inclusive
// range: 0x159e18-0x159e23 inclusive
// range: 0x159e28-0x159e2b inclusive
// range: 0x159e30-0x159e33 inclusive
// range: 0x159e48-0x159e6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_do_join(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 *__s1;
  undefined4 *__s2;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  char cVar6;
  undefined1 uVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  void *__src;
  int *piVar13;
  undefined4 *puVar14;
  long lVar15;
  undefined8 uVar16;
  undefined4 local_5c;
  byte local_58;
  undefined1 uStack_57;
  ushort uStack_56;
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined1 local_4c;
  undefined1 local_4b;
  byte local_4a;
  byte local_49;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  ulong local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar1 = param_1 + 0x170;
  _mcount();
  local_8 = 0;
  uStack_57 = 0;
  uStack_56 = 0;
  uStack_54 = 0;
  uStack_52 = 0;
  uStack_50 = 0;
  uStack_4e = 0;
  local_49 = 0;
  local_58 = (byte)(((ulong)*(ushort *)((long)param_2 + 0x36) ^ 2) >> 1) & 1;
  local_4c = 1;
  local_20 = 0;
  local_4b = 1;
  local_4a = 1;
  local_48 = 0;
  uStack_40 = 0;
  local_28 = (ulong)*(ushort *)((long)param_2 + 0x34) << 0x20;
  lVar15 = *(long *)(param_1 + 0x8a0);
  local_38 = 0;
  uStack_30 = 0;
  local_18 = 0;
  local_10 = 0;
  if (*(int *)(param_1 + 0x170) == 0) {
    printk(&DAT_002c0da0,atbm_log);
    return 0xffffffff;
  }
  __s1 = param_2 + 7;
  __s2 = (undefined4 *)(param_1 + 0x3b4);
  if (*(int *)(param_1 + 0x3b0) == 4) {
    iVar9 = memcmp(__s1,__s2,6);
    if (iVar9 == 0) {
      printk(&DAT_002c0dc0,atbm_log,__s2);
      return 0;
    }
    atbm_do_unjoin(param_1,__s1);
  }
  lVar11 = ieee80211_bss_get_ie(param_2,0);
  lVar12 = ieee80211_bss_get_ie(param_2,5);
  lVar2 = lVar12 + 2;
  if (lVar12 == 0) {
    lVar2 = 0;
  }
  if (*(int *)(param_1 + 0x178) == 0) {
    local_49 = local_49 & 0xef;
  }
  else {
    local_49 = local_49 | 0x10;
  }
  if ((lVar2 != 0) && (bVar8 = *(byte *)(lVar2 + 1), 1 < bVar8)) {
    *(uint *)(param_1 + 0x3bc) = (uint)*(byte *)(lVar2 + 1);
    local_4a = bVar8;
  }
  *(uint *)(param_1 + 0x274) = (uint)*(ushort *)((long)param_2 + 0x34);
  printk(&DAT_002c0de0,atbm_log,local_4a);
  uStack_56 = *(ushort *)((long)*param_2 + 6) & 0x1fff;
  uStack_57 = *(int *)*param_2 == 1;
  if ((bool)uStack_57) {
    local_20 = CONCAT44(local_20._4_4_,0x40);
  }
  else {
    local_20 = CONCAT44(local_20._4_4_,7);
  }
  uVar3 = *(undefined4 *)__s1;
  uVar4 = *(undefined4 *)((long)param_2 + 0x3a);
  *__s2 = uVar3;
  uStack_54 = (undefined2)uVar3;
  uStack_52 = (undefined2)uVar4;
  uStack_50 = (undefined2)((uint)uVar4 >> 0x10);
  *(undefined4 *)(param_1 + 0x3b6) = *(undefined4 *)((long)param_2 + 0x3a);
  if (lVar11 != 0) {
    bVar8 = *(byte *)(lVar11 + 1);
    local_48 = CONCAT44(local_48._4_4_,(uint)bVar8);
    if (0x20 < bVar8) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x159e34);
      (*pcVar5)();
    }
    __src = memcpy((void *)((long)&local_48 + 4),(void *)(lVar11 + 2),(ulong)bVar8);
    piVar13 = *(int **)(param_1 + 0x898);
    if (*piVar13 != 2) goto LAB_00159c1c;
    *(uint *)(param_1 + 0x278) = (uint)bVar8;
    memcpy((void *)(param_1 + 0x27c),__src,(ulong)bVar8);
  }
  piVar13 = *(int **)(param_1 + 0x898);
LAB_00159c1c:
  if (*(char *)((long)piVar13 + 0x136) != '\0') {
    local_49 = local_49 | 2;
    uVar10 = atbm_rate_mask_to_wsm(lVar15,0xff0);
    local_20 = (ulong)uVar10;
  }
  local_20 = local_20 & 0xffffffff;
  cVar6 = atbm_iee80211_bss_is_nontrans(param_2);
  if (cVar6 == '\0') {
    local_18._0_2_ = (undefined2)*(undefined4 *)__s1;
    local_18._0_6_ = CONCAT42(*(undefined4 *)((long)param_2 + 0x3a),(undefined2)local_18);
    local_18 = (ulong)(uint6)local_18;
    uVar7 = atbm_iee80211_max_bssid_indicator(param_2);
    uVar16 = local_10;
    local_10 = CONCAT71(local_10._1_7_,uVar7);
    local_10._4_4_ = SUB84(uVar16,4);
    local_10._0_4_ = CONCAT13(1,CONCAT12(1,(undefined2)local_10));
    uVar7 = atbm_iee80211_he_used(param_2);
    local_10._0_2_ = CONCAT11(uVar7,(undefined1)local_10);
  }
  else {
    puVar14 = (undefined4 *)atbm_iee80211_bss_transmit_bssid(param_2);
    local_18._0_2_ = (undefined2)*puVar14;
    local_18._0_6_ = CONCAT42(*(undefined4 *)((long)puVar14 + 2),(undefined2)local_18);
    uVar7 = atbm_iee80211_bssid_index(param_2);
    local_18 = (ulong)CONCAT16(uVar7,(uint6)local_18);
    bVar8 = atbm_iee80211_max_bssid_indicator(param_2);
    local_10._0_4_ = (uint)bVar8;
  }
  *(undefined4 *)(param_1 + 0x23a) = 0;
  atbm_set_pm(lVar1,(undefined4 *)(param_1 + 0x23a));
  local_5c = 0x12;
  iVar9 = wsm_write_mib(lVar15,0x1006,&local_5c,4,*(undefined4 *)(param_1 + 0x178));
  if (iVar9 != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x159e2c);
    (*pcVar5)();
  }
  atbm_pm_stay_awake(lVar15 + 0x630,0x2ee);
  local_5c = 6;
  wsm_write_mib(lVar15,0x1020,&local_5c,4,*(undefined4 *)(param_1 + 0x178));
  iVar9 = wsm_join(lVar15,&local_58,*(undefined4 *)(param_1 + 0x178));
  if (iVar9 == 0) {
    *(undefined1 *)(param_1 + 0x373) = 1;
    *(undefined4 *)(param_1 + 0x3b0) = 4;
    atbm_set_priv_queue_cap(lVar1);
    if (*(long *)(lVar15 + 0x608) == 0) {
      *(undefined8 *)(lVar15 + 0x608) = *param_2;
    }
    atbm_update_filtering(lVar1);
    uVar16 = 0;
  }
  else {
    *(undefined2 *)(param_1 + 0x3b8) = 0;
    uVar16 = 0xffffffff;
    *__s2 = 0;
  }
  return uVar16;
}

