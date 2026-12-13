// 功能：功能未能确认；可见对 _mcount、ieee802_11_parse_elems 的调用。
// rea decompile_all
// name: ieee80211_process_addba_request
// address: 0x10a5d0
// body: available
// range: 0x10a5d0-0x10aa53 inclusive
// range: 0x10aa58-0x10aa8b inclusive
// range: 0x10aa90-0x10aad3 inclusive
// range: 0x10aad8-0x10ab0b inclusive
// range: 0x10ab10-0x10ab3b inclusive
// range: 0x10ab40-0x10ab7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ieee80211_process_addba_request(long param_1,long param_2,long param_3,int param_4)

{
  long lVar1;
  undefined1 uVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  byte bVar13;
  byte bVar14;
  code *pcVar15;
  uint uVar16;
  long lVar17;
  ushort uVar18;
  byte *pbVar19;
  long lVar20;
  undefined2 local_208;
  ushort local_1f2;
  undefined1 auStack_1f0 [288];
  byte *local_d0;
  char local_8;
  
  _mcount();
  memset(auStack_1f0,0,0x1f0);
  uVar4 = *(ushort *)(param_3 + 0x1b);
  uVar16 = uVar4 >> 2 & 0xf;
  uVar2 = *(undefined1 *)(param_3 + 0x1a);
  uVar5 = *(ushort *)(param_3 + 0x1d);
  uVar18 = uVar4 >> 6;
  local_1f2 = *(ushort *)(param_3 + 0x1f) >> 4;
  if (((uint)*(undefined8 *)(param_2 + 0xb0) >> 9 & 1) != 0) {
    pbVar19 = (byte *)0x0;
    local_208 = 0x25;
    goto LAB_0010a8b4;
  }
  if ((param_4 + -0x21 != 0) &&
     (ieee802_11_parse_elems(param_3 + 0x21,(long)(param_4 + -0x21),1,auStack_1f0,param_3 + 0x10,0),
     local_8 != '\0')) {
    local_208 = 0x25;
    pbVar19 = local_d0;
    goto LAB_0010a8b4;
  }
  if (((uVar4 >> 1 & 1) == 0) && ((*(ushort *)(param_2 + 0x1010) >> 10 & 1) == 0)) {
    net_ratelimit();
    local_208 = 0x26;
    pbVar19 = local_d0;
    goto LAB_0010a8b4;
  }
  if (uVar18 == 0) {
    uVar18 = 0x40;
  }
  lVar17 = (long)(int)uVar16;
  uVar4 = (ushort)*(byte *)(param_1 + 0x78);
  if (uVar18 <= *(byte *)(param_1 + 0x78)) {
    uVar4 = uVar18;
  }
  uVar18 = uVar4;
  mutex_lock(param_2 + 0xb40);
  if (*(long *)(param_2 + lVar17 * 8 + 0xb68) != 0) {
    net_ratelimit();
    ___ieee80211_stop_rx_ba_session(param_2,uVar16,0,0x20,0);
  }
  lVar7 = atbm_mem_alloc(200,0x24000c0);
  if (lVar7 == 0) {
    local_208 = 0x25;
  }
  else {
    *(undefined2 *)(lVar7 + 0x10) = 0;
    lVar20 = lVar7 + 0x28;
    *(undefined2 *)(lVar7 + 0x12) = 0;
    lVar9 = param_2 + lVar17 + 0xfb0;
    *(code **)(lVar7 + 0x58) = FUN_0010a3d8;
    *(long *)(lVar7 + 0x60) = lVar9;
    *(undefined **)(lVar7 + 0x40) = &DAT_0010a270;
    *(long *)(lVar7 + 0x48) = lVar20;
    *(undefined8 *)(lVar7 + 0x68) = 0;
    init_timer_key(lVar20,0,0,0);
    *(code **)(lVar7 + 0xa0) = FUN_0010a380;
    *(long *)(lVar7 + 0xa8) = lVar9;
    *(undefined **)(lVar7 + 0x88) = &DAT_0010a270;
    *(long *)(lVar7 + 0x90) = lVar7 + 0x70;
    *(undefined8 *)(lVar7 + 0xb0) = 0;
    init_timer_key(lVar7 + 0x70,0,0,0);
    uVar8 = atbm_mem_calloc(uVar18,8);
    *(undefined8 *)(lVar7 + 0x18) = uVar8;
    lVar9 = atbm_mem_calloc(uVar18,8);
    *(long *)(lVar7 + 0x20) = lVar9;
    if (lVar9 == 0 || *(long *)(lVar7 + 0x18) == 0) {
      local_208 = 0x25;
      atbm_mem_free();
      atbm_mem_free(*(undefined8 *)(lVar7 + 0x20));
      atbm_mem_free(lVar7);
    }
    else {
      lVar9 = param_1 + 0x15d8;
      lVar1 = param_1 + 0x15e0;
      _raw_spin_lock_bh(lVar9);
      uVar10 = find_next_zero_bit(lVar1,*(undefined2 *)(param_1 + 0x70),0);
      iVar6 = (int)uVar10;
      if ((iVar6 < 0) || ((int)(uint)*(ushort *)(param_1 + 0x70) <= iVar6)) {
        local_208 = 0x25;
        _raw_spin_unlock_bh(lVar9);
        atbm_mem_free(*(undefined8 *)(lVar7 + 0x18));
        atbm_mem_free(*(undefined8 *)(lVar7 + 0x20));
        atbm_mem_free(lVar7);
        printk(&DAT_002b6750,atbm_log);
      }
      else {
        *(ulong *)(lVar1 + (long)(iVar6 >> 6) * 8) =
             *(ulong *)(lVar1 + (long)(iVar6 >> 6) * 8) | 1L << (uVar10 & 0x3f);
        _raw_spin_unlock_bh(lVar9);
        pcVar15 = *(code **)(*(long *)(param_1 + 0x100) + 0x120);
        if (pcVar15 != (code *)0x0) {
          iVar6 = (*pcVar15)(param_1,*(long *)(param_2 + 0x20) + 0xc70,0,param_2 + 0x1000,uVar16,
                             &local_1f2,uVar18,uVar10 & 0xff);
          if (iVar6 == 0) {
            *(ushort *)(lVar7 + 0xbc) = local_1f2;
            *(ushort *)(lVar7 + 0xb8) = local_1f2;
            *(ushort *)(lVar7 + 0xbe) = uVar18;
            *(undefined1 *)(lVar7 + 0xc2) = uVar2;
            *(ushort *)(lVar7 + 0xc0) = uVar5;
            *(undefined2 *)(lVar7 + 0xba) = 0;
            *(char *)(lVar7 + 0xc3) = (char)uVar10;
            *(long *)(param_2 + (lVar17 + 0x16c) * 8 + 8) = lVar7;
            local_208 = 0;
            if (uVar5 != 0) {
              lVar17 = __usecs_to_jiffies((ulong)uVar5 << 10);
              mod_timer(lVar20,_jiffies + lVar17);
              *(undefined8 *)(lVar7 + 0x68) = *(undefined8 *)(lVar7 + 0x38);
            }
            goto LAB_0010a898;
          }
        }
        atbm_mem_free(*(undefined8 *)(lVar7 + 0x18));
        atbm_mem_free(*(undefined8 *)(lVar7 + 0x20));
        local_208 = 0x25;
        atbm_mem_free(lVar7);
        FUN_0010a298(param_1,uVar10 & 0xffffffff);
      }
    }
  }
LAB_0010a898:
  mutex_unlock(param_2 + 0xb40);
  pbVar19 = local_d0;
LAB_0010a8b4:
  lVar20 = *(long *)(param_2 + 0x20);
  lVar7 = *(long *)(lVar20 + 0x160);
  lVar17 = __netdev_alloc_skb(0,*(int *)(lVar7 + 0x5c) + 0x2c,0x2080020);
  if (lVar17 != 0) {
    iVar6 = *(int *)(lVar7 + 0x5c);
    *(long *)(lVar17 + 200) = *(long *)(lVar17 + 200) + (long)iVar6;
    *(int *)(lVar17 + 0xb8) = *(int *)(lVar17 + 0xb8) + iVar6;
    puVar11 = (undefined8 *)skb_put(lVar17,0x18);
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = 0;
    *(undefined4 *)((long)puVar11 + 4) = *(undefined4 *)(param_2 + 0x1008);
    *(undefined4 *)((long)puVar11 + 6) = *(undefined4 *)(param_2 + 0x100a);
    *(undefined4 *)((long)puVar11 + 10) = *(undefined4 *)(lVar20 + 0xda0);
    *(undefined4 *)((long)puVar11 + 0xc) = *(undefined4 *)(lVar20 + 0xda2);
    if (*(int *)(lVar20 + 0xc70) - 3U < 2) {
      *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(lVar20 + 0xda0);
      *(undefined4 *)((long)puVar11 + 0x12) = *(undefined4 *)(lVar20 + 0xda2);
    }
    else if (*(int *)(lVar20 + 0xc70) == 2) {
      *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(lVar20 + 0x578);
      *(undefined4 *)((long)puVar11 + 0x12) = *(undefined4 *)(lVar20 + 0x57a);
    }
    *(undefined2 *)puVar11 = 0xd0;
    skb_put(lVar17,9);
    *(undefined1 *)((long)puVar11 + 0x1a) = uVar2;
    *(undefined2 *)((long)puVar11 + 0x1b) = local_208;
    *(ushort *)((long)puVar11 + 0x1f) = uVar5;
    *(ushort *)((long)puVar11 + 0x1d) = (short)uVar16 << 2 | 3U | uVar18 << 6;
    *(undefined1 *)(puVar11 + 3) = 3;
    *(undefined1 *)((long)puVar11 + 0x19) = 1;
    if ((pbVar19 != (byte *)0x0 & *(byte *)(param_2 + 0x1038)) != 0) {
      lVar7 = *(long *)(lVar20 + 0x160);
      lVar9 = *(long *)(*(long *)(lVar7 + 0x20) + (ulong)**(uint **)(lVar7 + 0x13c0) * 8 + 0xf8);
      if ((lVar9 != 0) &&
         (lVar7 = atbm_ieee80211_get_he_iftype_cap
                            (lVar7,lVar9,*(undefined1 *)(lVar20 + 0xc70),lVar20), lVar7 != 0)) {
        puVar12 = (undefined1 *)skb_put(lVar17,3);
        puVar12[2] = 0;
        puVar12[1] = 1;
        *puVar12 = 0x9f;
        bVar3 = *pbVar19;
        puVar12[2] = bVar3 & 1;
        bVar14 = *pbVar19 >> 1 & 3;
        bVar13 = *(byte *)(lVar7 + 1) >> 3 & 3;
        if (bVar14 <= bVar13) {
          bVar13 = bVar14;
        }
        puVar12[2] = bVar3 & 1 | bVar13 << 1;
      }
    }
    ieee80211_tx_skb(lVar20,lVar17);
  }
  return;
}

