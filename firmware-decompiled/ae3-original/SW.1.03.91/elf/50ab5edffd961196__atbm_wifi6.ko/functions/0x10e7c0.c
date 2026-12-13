// 功能：功能未能确认；可见对 _mcount、ieee802_11_parse_elems 的调用。
// rea decompile_all
// name: FUN_0010e7c0
// address: 0x10e7c0
// body: available
// range: 0x10e7c0-0x10f023 inclusive
// range: 0x10f028-0x10f163 inclusive
// range: 0x10f168-0x10f223 inclusive
// range: 0x10f234-0x10f2c3 inclusive
// range: 0x10f2c8-0x10f363 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0010e7c0(long param_1,long param_2,long param_3)

{
  long lVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  code *pcVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  ushort *puVar12;
  undefined8 uVar13;
  undefined4 *puVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  uint uVar26;
  long *plVar27;
  long lVar28;
  long lVar29;
  long local_258;
  uint local_234;
  undefined1 local_22a;
  undefined1 local_229;
  uint local_228;
  int local_224;
  undefined8 local_220;
  long local_218;
  long lStack_210;
  long local_208;
  undefined1 local_200;
  undefined1 local_1ff;
  undefined8 local_1f8;
  undefined1 auStack_1f0 [16];
  long local_1e0;
  long local_1d0;
  long local_178;
  long local_168;
  long local_160;
  long local_140;
  long local_138;
  long local_120;
  undefined8 local_118;
  uint *local_110;
  undefined8 local_108;
  long local_100;
  undefined8 local_f0;
  ushort *local_d8;
  undefined1 *local_c0;
  byte local_37;
  byte local_2d;
  undefined1 local_2b;
  char local_2a;
  undefined1 local_18;
  byte local_16;
  
  _mcount();
  plVar27 = *(long **)(param_1 + 0x508);
  uVar2 = *(undefined2 *)(param_2 + 0x18);
  lVar28 = *(long *)(param_1 + 0x160);
  lVar25 = *plVar27;
  uVar3 = *(ushort *)(param_2 + 0x1c);
  lVar24 = *(long *)(lVar28 + 0x50);
  ieee802_11_parse_elems(param_2 + 0x1e,param_3 + -0x1e,0,auStack_1f0,param_2 + 0x10);
  if (local_d8 != (ushort *)0x0) {
    uVar3 = *local_d8;
  }
  uVar3 = uVar3 & 0x7ff;
  *(undefined1 *)(param_1 + 0x589) = 0;
  if (0x7d6 < (ushort)(uVar3 - 1)) {
    printk(&DAT_002b6cc0,atbm_log,param_1 + 0x180,uVar3);
    uVar3 = 0;
    *(undefined1 *)(param_1 + 0x589) = 1;
  }
  if (local_1d0 == 0) {
    printk(&DAT_002b6ce0,atbm_log,param_1 + 0x180);
  }
  *(ushort *)(param_1 + 0x586) = uVar3;
  mutex_lock(*(long *)(param_1 + 0x160) + 0x310);
  lVar11 = sta_info_get_rx(param_1,lVar25 + 0x38);
  if (lVar11 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x10f224);
    (*pcVar5)();
  }
  lVar1 = lVar11 + 0xb0;
  set_bit(0,lVar1);
  set_bit(1,lVar1);
  set_bit(5,lVar1);
  if ((*(uint *)(param_1 + 0x58c) >> 2 & 1) == 0) {
    set_bit(3,lVar1);
  }
  uVar22 = (ulong)*(uint *)plVar27[1];
  lVar29 = *(long *)(*(long *)(lVar28 + 0x20) + uVar22 * 8 + 0xf8);
  if (local_37 == 0) {
    if (local_2d != 0) {
      bVar19 = 0;
      uVar9 = 0;
      uVar26 = 0;
      uVar16 = 0xffffffff;
      uVar21 = 0x7fffffff;
      uVar18 = *(uint *)(lVar29 + 0x18);
      goto LAB_0010e960;
    }
    uVar26 = 0;
    bVar19 = 0;
    uVar9 = 0;
  }
  else {
    uVar18 = *(uint *)(lVar29 + 0x18);
    lVar23 = 0;
    bVar19 = 0;
    uVar26 = 0;
    uVar17 = 0xffffffff;
    uVar15 = 0x7fffffff;
    uVar20 = 0;
LAB_0010e900:
    do {
      uVar21 = (*(byte *)(local_1d0 + lVar23) & 0x7f) * 5;
      if (0x6e < uVar21) {
        bVar19 = 1;
      }
      uVar9 = uVar20;
      if (0 < (int)uVar18) {
        uVar16 = 0;
        puVar12 = (ushort *)(*(long *)(lVar29 + 8) + 4);
        do {
          if (((puVar12[2] & 1) == 0) && (uVar21 == *puVar12)) {
            uVar9 = (uint)(1L << (uVar16 & 0x3f));
            uVar26 = uVar26 | uVar9;
            uVar9 = uVar20 | uVar9;
            if ((*(byte *)(local_1d0 + lVar23) & 0x80) == 0) {
              uVar9 = uVar20;
            }
            if (uVar21 < uVar15) {
              lVar23 = lVar23 + 1;
              uVar17 = uVar16;
              uVar15 = uVar21;
              uVar20 = uVar9;
              if (!((uint)local_37 != (uint)lVar23 && (int)(uint)lVar23 <= (int)(uint)local_37))
              goto LAB_0010e958;
              goto LAB_0010e900;
            }
            break;
          }
          uVar10 = (int)uVar16 + 1;
          uVar16 = (ulong)uVar10;
          puVar12 = puVar12 + 6;
        } while (uVar10 != uVar18);
      }
      lVar23 = lVar23 + 1;
      uVar16 = uVar17;
      uVar21 = uVar15;
      uVar20 = uVar9;
    } while ((int)lVar23 < (int)(uint)local_37);
LAB_0010e958:
    uVar15 = (uint)uVar16;
    if (local_2d != 0) {
LAB_0010e960:
      lVar23 = 0;
      do {
        uVar20 = (*(byte *)(local_178 + lVar23) & 0x7f) * 5;
        if (0x6e < uVar20) {
          bVar19 = 1;
        }
        uVar10 = uVar9;
        if (0 < (int)uVar18) {
          uVar17 = 0;
          puVar12 = (ushort *)(*(long *)(lVar29 + 8) + 4);
          do {
            uVar15 = (uint)uVar17;
            if (((puVar12[2] & 1) == 0) && (uVar20 == *puVar12)) {
              uVar10 = (uint)(1L << (uVar17 & 0x3f));
              uVar26 = uVar26 | uVar10;
              uVar10 = uVar9 | uVar10;
              if ((*(byte *)(local_178 + lVar23) & 0x80) == 0) {
                uVar10 = uVar9;
              }
              uVar9 = uVar10;
              if (uVar20 < uVar21) goto joined_r0x0010f054;
              break;
            }
            uVar17 = (ulong)(uVar15 + 1);
            puVar12 = puVar12 + 6;
          } while (uVar15 + 1 != uVar18);
        }
        uVar9 = uVar10;
        uVar17 = uVar16;
        uVar15 = (uint)uVar16;
        uVar20 = uVar21;
joined_r0x0010f054:
        uVar21 = uVar20;
        uVar16 = uVar17;
        iVar8 = (int)lVar23;
        lVar23 = lVar23 + 1;
      } while (iVar8 + 1 < (int)(uint)local_2d);
    }
    if ((uVar9 == 0) && (-1 < (int)uVar15)) {
      printk(&DAT_002b6d10,atbm_log,param_1 + 0x180);
      uVar9 = (uint)(1L << ((ulong)uVar15 & 0x3f));
      uVar22 = (ulong)*(uint *)plVar27[1];
    }
  }
  *(uint *)(lVar11 + (uVar22 + 0x400) * 4) = uVar26;
  printk(&DAT_002b6d58,atbm_log,"ieee80211_assoc_success",uVar26,
         *(undefined4 *)(lVar11 + ((ulong)*(uint *)plVar27[1] + 0x400) * 4));
  *(undefined1 *)(param_1 + 0xda7) = 0;
  *(uint *)(param_1 + 0xcb0) = uVar9;
  if ((bool)(bVar19 & *(int *)plVar27[1] == 0)) {
    *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) | 4;
  }
  else {
    *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) & 0xfffffffb;
  }
  if ((local_140 != 0) && ((*(uint *)(param_1 + 0x58c) >> 4 & 1) == 0)) {
    ieee80211_ht_cap_ie_to_sta_ht_cap(lVar29,local_140,lVar11 + 0x1010);
  }
  if ((((lVar24 != 0) && (*(int *)(lVar24 + 0x143c) != 0x19)) && (local_100 != 0)) &&
     ((*(uint *)(param_1 + 0x58c) >> 0xb & 1) == 0)) {
    ieee80211_vht_cap_ie_to_sta_vht_cap(param_1,lVar29,local_100,lVar11);
  }
  *(undefined1 *)(param_1 + 0xc87) = 0;
  lVar24 = *(long *)(lVar25 + 0x18);
  lVar23 = *(long *)(lVar25 + 0x20);
  if (lVar24 == 0) {
    if (lVar23 != 0) {
      iVar8 = *(int *)(lVar23 + 0x18);
      if (iVar8 == 0) goto LAB_0010ea98;
      goto LAB_0010f088;
    }
    printk(&DAT_002b6d90,atbm_log);
  }
  else {
    if ((lVar23 == 0) || (iVar8 = *(int *)(lVar23 + 0x18), iVar8 == 0)) {
      if (*(int *)(lVar24 + 0x18) != 0) {
        local_229 = 0x23;
        lVar24 = atbm_cfg80211_find_elem_match
                           (0xffffffff,lVar24 + 0x1d,*(int *)(lVar24 + 0x18),&local_229,1,0);
        goto joined_r0x0010f15c;
      }
    }
    else {
LAB_0010f088:
      local_22a = 0x23;
      lVar24 = atbm_cfg80211_find_elem_match(0xffffffff,lVar23 + 0x1d,iVar8,&local_22a,1,0);
joined_r0x0010f15c:
      if (lVar24 != 0) {
        *(undefined1 *)(param_1 + 0xc87) = 1;
        printk(&DAT_002b6d78,atbm_log);
      }
    }
LAB_0010ea98:
    if ((((local_140 == 0) && ((*(uint *)(param_1 + 0x58c) >> 4 & 1) == 0)) &&
        (((lVar24 = *(long *)(lVar25 + 0x20), lVar24 != 0 &&
          (iVar8 = *(int *)(lVar24 + 0x18), iVar8 != 0)) ||
         ((lVar24 = *(long *)(lVar25 + 0x18), lVar24 != 0 &&
          (iVar8 = *(int *)(lVar24 + 0x18), iVar8 != 0)))))) &&
       (lVar24 = cfg80211_find_ie_match(0x2d,lVar24 + 0x1d,iVar8,0,0,0), lVar24 != 0)) {
      ieee80211_ht_cap_ie_to_sta_ht_cap(lVar29,lVar24,lVar11 + 0x1010);
    }
  }
  if (((local_110 == (uint *)0x0) || ((*(uint *)(param_1 + 0x58c) >> 0x10 & 1) != 0)) ||
     (local_120 == 0)) {
    *(undefined1 *)(param_1 + 0xc86) = 0;
    *(undefined1 *)(param_1 + 0xc88) = 0;
    *(undefined1 *)(param_1 + 0xc8a) = 0;
LAB_0010ee98:
    local_234 = 0;
    iVar8 = *(int *)(param_1 + 0xc70);
    uVar13 = *(undefined8 *)(param_1 + 0x160);
    if (*(char *)(param_1 + 0xda6) == '\0') goto LAB_0010eb34;
    if (iVar8 != 2) goto LAB_0010eb28;
LAB_0010eeb8:
    lVar24 = atbm_ieee80211_get_he_iftype_cap(uVar13,lVar29,8,param_1);
    if (*(char *)(param_1 + 0xc86) != '\0') goto LAB_0010eed4;
LAB_0010eb50:
    *(undefined1 *)(param_1 + 0xc8b) = 0;
    cVar6 = atbm_iee80211_bss_is_nontrans(lVar25);
  }
  else {
    *(undefined1 *)(param_1 + 0xc87) = 1;
    ieee80211_he_cap_ie_to_sta_he_cap(param_1,lVar29,local_120,local_18,local_f0,lVar11);
    *(undefined1 *)(param_1 + 0xc86) = *(undefined1 *)(lVar11 + 0x1038);
    bVar19 = 0;
    if ((9 < local_16) && ((*(byte *)(local_1e0 + 9) >> 6 & 1) != 0)) {
      bVar19 = *(byte *)(lVar11 + 0x1039) >> 2 & 1;
    }
    if (*(byte *)(param_1 + 0xc88) == bVar19) goto LAB_0010ee98;
    *(byte *)(param_1 + 0xc88) = bVar19;
    iVar8 = *(int *)(param_1 + 0xc70);
    local_234 = 0x8000000;
    uVar13 = *(undefined8 *)(param_1 + 0x160);
    if (*(char *)(param_1 + 0xda6) == '\0') {
LAB_0010eb34:
      uVar7 = (undefined1)iVar8;
    }
    else {
      if (iVar8 == 2) goto LAB_0010eeb8;
LAB_0010eb28:
      uVar7 = 9;
      if (iVar8 != 3) goto LAB_0010eb34;
    }
    lVar24 = atbm_ieee80211_get_he_iftype_cap(uVar13,lVar29,uVar7,param_1);
    if (*(char *)(param_1 + 0xc86) == '\0') goto LAB_0010eb50;
LAB_0010eed4:
    local_258 = param_1 + 0xc70;
    if (((*(byte *)(lVar11 + 0x103b) & 0x10) == 0 || lVar24 == 0) ||
       ((*(byte *)(lVar24 + 3) >> 4 & 1) == 0)) {
      *(undefined1 *)(param_1 + 0xc8b) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xc8b) = 1;
    }
    *(byte *)(param_1 + 0xd95) = (byte)(*local_110 >> 0x18) & 0x3f;
    *(byte *)(param_1 + 0xd97) = (byte)(*local_110 >> 0x1e) & 1;
    uVar18 = *local_110;
    *(byte *)(param_1 + 0xd96) = (byte)-((int)uVar18 >> 0x1f) ^ 1;
    uVar9 = local_234 | 0x20000000;
    if (-((int)uVar18 >> 0x1f) != 0) {
      uVar9 = local_234;
    }
    *(byte *)(param_1 + 0xc80) = (byte)*local_110 & 7;
    uVar18 = *local_110;
    *(bool *)(param_1 + 0xc81) = local_c0 != (undefined1 *)0x0;
    *(ushort *)(param_1 + 0xc84) = (ushort)(uVar18 >> 4) & 0x3ff;
    if (local_c0 != (undefined1 *)0x0) {
      *(undefined1 *)(param_1 + 0xc82) = *local_c0;
    }
    ieee80211_he_op_ie_to_bss_conf(local_258);
    ieee80211_he_spr_ie_to_bss_conf(local_258,local_108);
    *(uint *)(lVar11 + 0x106f) = *local_110;
    cVar6 = atbm_iee80211_bss_is_nontrans(lVar25);
    local_234 = uVar9;
  }
  if (cVar6 != '\0') {
    *(undefined1 *)(param_1 + 0xd6b) = 1;
    puVar14 = (undefined4 *)atbm_iee80211_bss_transmit_bssid(lVar25);
    *(undefined4 *)(param_1 + 0xd6c) = *puVar14;
    *(undefined4 *)(param_1 + 0xd6e) = *(undefined4 *)((long)puVar14 + 2);
    uVar7 = atbm_iee80211_max_bssid_indicator(lVar25);
    *(undefined1 *)(param_1 + 0xd73) = uVar7;
    uVar7 = atbm_iee80211_bssid_index(lVar25);
    *(undefined1 *)(param_1 + 0xd72) = uVar7;
  }
  lVar24 = *(long *)(lVar11 + 0x70);
  uVar4 = *(undefined2 *)(lVar11 + 0x1010);
  if (lVar24 != 0) {
    local_224 = *(int *)(*(long *)(lVar11 + 0x20) + 0xcd0);
    local_220 = *(undefined8 *)(lVar11 + 0x1000);
    local_228 = (uint)*(ushort *)
                       (*(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0x160) + 0x13c0) + 4);
    local_208 = lVar11 + 0x1038;
    local_1f8 = *(undefined8 *)(lVar11 + 0x10b0);
    local_218 = lVar11 + 0x1010;
    lStack_210 = lVar11 + 0x1028;
    local_200 = *(undefined1 *)(lVar11 + 0x10a8);
    local_1ff = *(undefined1 *)(lVar11 + 0x10a9);
    if ((((uint)*(undefined8 *)(lVar11 + 0xb0) >> 0x17 & 1) == 0) && (local_224 - 2U < 2)) {
      local_224 = 1;
    }
    (**(code **)(*(long *)(lVar24 + 8) + 0x28))
              (*(undefined8 *)(lVar24 + 0x10),&local_228,&local_220,*(undefined8 *)(lVar11 + 0x78));
  }
  printk(&DAT_002b6d58,atbm_log,"ieee80211_assoc_success",uVar26,
         *(undefined4 *)(lVar11 + ((ulong)*(uint *)plVar27[1] + 0x400) * 4));
  if ((*(uint *)(param_1 + 0x58c) >> 6 & 1) != 0) {
    set_bit(8,lVar1);
  }
  if (local_168 != 0) {
    set_bit(6,lVar1);
    *(undefined1 *)(lVar11 + 0x1075) = 1;
  }
  ieee80211_mgd_he_om_work(lVar11);
  ieee80211_mgd_vht_action_work(lVar11);
  iVar8 = sta_info_reinsert(lVar11);
  if (iVar8 != 0) {
    printk(&DAT_002b6db8,atbm_log,param_1 + 0x180,iVar8);
    return '\0';
  }
  *(undefined4 *)(param_1 + 0x59c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5a0) = 0xffffffff;
  if ((*(uint *)(param_1 + 0x58c) >> 0xe & 1) == 0) {
    cVar6 = FUN_0010b6d0(lVar28,param_1,local_168,local_2b,local_118);
    if (cVar6 != '\0') {
      local_234 = local_234 | 0x2000;
      *(long *)(lVar28 + 0x13d8) = plVar27[1];
      goto joined_r0x0010f108;
    }
    ieee80211_set_wmm_default(param_1);
    *(uint *)(param_1 + 0x58c) = *(uint *)(param_1 + 0x58c) | 0x4000;
  }
  else {
    ieee80211_set_wmm_default(param_1);
  }
  *(long *)(lVar28 + 0x13d8) = plVar27[1];
joined_r0x0010f108:
  if (local_138 == 0) {
    lVar24 = *(long *)(param_1 + 0x160);
  }
  else {
    lVar24 = *(long *)(param_1 + 0x160);
    if (((local_168 != 0) && (3 < *(ushort *)(lVar24 + 0x6c))) &&
       ((*(uint *)(param_1 + 0x58c) >> 4 & 1) == 0)) {
      uVar9 = FUN_0010b1e8(param_1,local_138,lVar25 + 0x38,uVar4,0);
      lVar24 = *(long *)(param_1 + 0x160);
      local_234 = local_234 | uVar9;
    }
  }
  *(ushort *)(param_1 + 0xc8e) = uVar3;
  *(undefined2 *)(param_1 + 0xc98) = uVar2;
  *(undefined2 *)(param_1 + 0xc96) = *(undefined2 *)(lVar25 + 0x34);
  __rcu_read_lock();
  *(undefined8 *)(param_1 + 0xca0) = **(undefined8 **)(lVar25 + 0x10);
  __rcu_read_unlock();
  uVar9 = FUN_0010abd8(param_1,*(undefined2 *)(lVar25 + 0x36),*(undefined1 *)(lVar25 + 0xa0),
                       *(undefined1 *)(lVar25 + 0xa4));
  *(long *)(param_1 + 0x560) = lVar25;
  *(undefined4 *)(param_1 + 0x578) = *(undefined4 *)(lVar25 + 0x38);
  *(undefined4 *)(param_1 + 0x57a) = *(undefined4 *)(lVar25 + 0x3a);
  *(uint *)(param_1 + 0x58c) = *(uint *)(param_1 + 0x58c) & 0xfffffffc | 0x200;
  if ((*(uint *)(lVar24 + 0x58) >> 7 & 1) == 0) {
    *(undefined1 *)(param_1 + 0xc94) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0xc94) = *(undefined1 *)(lVar25 + 0xa5);
  }
  *(undefined1 *)(param_1 + 0xc8c) = 1;
  uVar18 = local_234 | uVar9 | 0xe1;
  *(bool *)(param_1 + 0xcf1) = DAT_002d0d28 != 0;
  if (((*(uint *)(lVar24 + 0x58) >> 0x14 & 1) != 0) && (*(int *)(param_1 + 0xcc0) != 0)) {
    uVar18 = local_234 | uVar9 | 0x4e1;
  }
  if (*(char *)(param_1 + 0xced) != *(char *)(param_1 + 0x430)) {
    uVar18 = uVar18 | 0x1000;
    *(char *)(param_1 + 0xced) = *(char *)(param_1 + 0x430);
  }
  uVar22 = 0;
  ieee80211_bss_info_change_notify(param_1,uVar18);
  ieee80211_recalc_dcm(lVar24);
  mutex_lock(lVar24 + 0xe08);
  ieee80211_recalc_ps_vif(lVar24,0xffffffff);
  mutex_unlock(lVar24 + 0xe08);
  netif_carrier_on(*(undefined8 *)(param_1 + 0x158));
  FUN_0010aea0(param_1,1,10);
  lVar24 = *(long *)(param_1 + 0x158);
  if (*(int *)(lVar24 + 0x408) != 0) {
    do {
      lVar25 = uVar22 * 0x200;
      uVar9 = (int)uVar22 + 1;
      uVar22 = (ulong)uVar9;
      clear_bit(0,*(long *)(lVar24 + 0x400) + lVar25 + 0x90);
    } while (uVar9 < *(uint *)(lVar24 + 0x408));
  }
  ieee80211_medium_traffic_start(param_1);
  lVar24 = *(long *)(lVar11 + 0x20);
  if (*(int *)(lVar24 + 0xc70) == 2 || *(int *)(lVar24 + 0xc70) == 8) {
    lVar25 = *(long *)(lVar11 + 0x78);
    *(undefined4 *)(lVar24 + 0xc54) = 0;
    *(undefined8 *)(lVar24 + 0xc60) = _jiffies;
    if (lVar25 == 0) {
      *(undefined4 *)(lVar24 + 0xc58) = 0;
    }
    else {
      *(undefined4 *)(lVar24 + 0xc58) = *(undefined4 *)(lVar25 + 0x3f8);
    }
    *(undefined4 *)(lVar24 + 0xc5c) = 0;
  }
  cVar6 = *(char *)(param_1 + 0xda6);
  if (cVar6 == '\0') {
    cVar6 = '\x01';
  }
  else if ((local_160 == 0) || (local_2a == '\0')) {
    printk(&DAT_002b6df8,atbm_log);
  }
  else {
    FUN_0010c048(lVar28,param_1,local_160,local_2a);
  }
  return cVar6;
}

