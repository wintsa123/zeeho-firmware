// 功能：功能未能确认；可见对 _mcount、ieee80211_hdrlen 的调用。
// rea decompile_all
// name: FUN_0011c570
// address: 0x11c570
// body: available
// range: 0x11c570-0x11c79b inclusive
// range: 0x11c7a0-0x11c7ab inclusive
// range: 0x11c7b0-0x11c7d3 inclusive
// range: 0x11c7d8-0x11c87b inclusive
// range: 0x11c880-0x11c8eb inclusive
// range: 0x11c8f0-0x11cc4b inclusive
// range: 0x11cc50-0x11cc83 inclusive
// range: 0x11cc88-0x11ccab inclusive
// range: 0x11ccb0-0x11ccb3 inclusive
// range: 0x11ccb8-0x11cfc3 inclusive
// range: 0x11cfc8-0x11d163 inclusive
// range: 0x11d168-0x11e333 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011c570(long *param_1,long *param_2)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  code *pcVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  bool bVar16;
  uint uVar17;
  long lVar18;
  undefined8 *puVar19;
  ushort *puVar20;
  char *pcVar21;
  long *plVar22;
  long lVar23;
  long lVar24;
  void *pvVar25;
  ushort uVar26;
  ushort *puVar27;
  long *plVar28;
  int iVar29;
  long lVar30;
  undefined2 local_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 local_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  char cStack_19;
  undefined8 local_18;
  long *local_10;
  int local_8;
  
  _mcount();
  plVar28 = (long *)*param_2;
  bVar7 = plVar28 != (long *)0x0;
  bVar8 = param_2 != plVar28;
  if (!bVar7 || !bVar8) {
    return;
  }
LAB_0011c5cc:
  *(int *)(param_2 + 2) = (int)param_2[2] + -1;
  lVar24 = *plVar28;
  plVar22 = (long *)plVar28[1];
  *plVar28 = 0;
  plVar28[1] = 0;
  *(long **)(lVar24 + 8) = plVar22;
  *plVar22 = lVar24;
  *param_1 = (long)plVar28;
  if ((*(uint *)((long)plVar28 + 0x3c) >> 0x11 & 1) == 0) {
    puVar27 = (ushort *)plVar28[0x19];
    if ((*(uint *)(plVar28 + 8) >> 1 & 1) == 0) {
      lVar24 = param_1[2];
      lVar14 = param_1[3];
      goto LAB_0011c8fc;
    }
    param_1[4] = 0;
    if ((*(uint *)((long)plVar28 + 0x3c) >> 0x10 & 1) != 0) {
      lVar24 = param_1[2];
      lVar14 = param_1[3];
      puVar27 = (ushort *)plVar28[0x19];
      goto LAB_0011c8fc;
    }
    lVar14 = param_1[3];
    if (lVar14 == 0) {
      uVar26 = *puVar27;
      if ((uVar26 >> 0xe & 1) == 0) {
        iVar10 = FUN_0011b6c0(plVar28);
        uVar2 = *(uint *)(puVar27 + 2);
LAB_0011cd14:
        if (-1 < iVar10) {
          if ((*(uint *)((long)plVar28 + 0x3c) & 0x12) == 0x12) goto LAB_0011ccec;
          if (iVar10 - 4U < 2) {
            if (param_1[3] == 0) {
              lVar24 = param_1[4];
            }
            else {
              lVar24 = *(long *)(param_1[3] + ((long)iVar10 + 4) * 8 + 8);
              param_1[4] = lVar24;
            }
            if (lVar24 == 0) {
              lVar24 = *(long *)(param_1[2] + ((long)iVar10 + 0x66) * 8 + 8);
              param_1[4] = lVar24;
              goto LAB_0011c838;
            }
            goto LAB_0011c83c;
          }
          goto LAB_0011cd38;
        }
        lVar24 = param_1[2];
        if ((((uint)((uVar26 & 0xc) == 0) & uVar2 & 1) == 0) || (*(long *)(lVar24 + 0x378) == 0)) {
          lVar14 = param_1[3];
          if (lVar14 != 0) {
            plVar28 = (long *)(lVar14 + 0x28);
            do {
              lVar30 = *plVar28;
              if (lVar30 != 0) goto LAB_0011d0a4;
              plVar28 = plVar28 + 1;
            } while (plVar28 != (long *)(lVar14 + 0x48));
          }
          plVar28 = (long *)(lVar24 + 0x338);
          do {
            lVar30 = *plVar28;
            if (lVar30 != 0) goto LAB_0011d0a4;
            plVar28 = plVar28 + 1;
          } while (plVar28 != (long *)(lVar24 + 0x358));
          plVar28 = (long *)*param_1;
          puVar27 = (ushort *)plVar28[0x19];
        }
        else {
          plVar28 = (long *)*param_1;
          param_1[4] = *(long *)(lVar24 + 0x378);
          lVar14 = param_1[3];
          puVar27 = (ushort *)plVar28[0x19];
        }
        goto LAB_0011c8fc;
      }
LAB_0011cd48:
      if ((*(uint *)((long)plVar28 + 0x3c) & 0x12) != 0x12) {
        iVar11 = ieee80211_hdrlen(uVar26);
        iVar10 = 1;
        if (iVar11 + 8U <= *(uint *)(*param_1 + 0x78)) {
          skb_copy_bits(*param_1,iVar11 + 3,&local_18,1);
          if (((*(uint *)(puVar27 + 2) & 1) == 0) || (param_1[3] == 0)) {
            lVar24 = param_1[4];
          }
          else {
            lVar24 = *(long *)(param_1[3] + ((long)(int)(uint)((byte)local_18 >> 6) + 4) * 8 + 8);
            param_1[4] = lVar24;
          }
          if (lVar24 != 0) goto LAB_0011c83c;
          lVar24 = *(long *)(param_1[2] + ((long)(int)(uint)((byte)local_18 >> 6) + 0x66) * 8 + 8);
          param_1[4] = lVar24;
          if (lVar24 == 0) goto LAB_0011cd38;
          if ((((*(uint *)(lVar24 + 0x1e8) & 0xfffffffb) == 0xfac01) ||
              ((*(uint *)(puVar27 + 2) & 1) != 0)) || (*(int *)(param_1[2] + 0xc70) == 1))
          goto LAB_0011c838;
          param_1[4] = 0;
          iVar10 = 2;
        }
        goto LAB_0011c748;
      }
LAB_0011cec8:
      plVar28 = (long *)*param_1;
      lVar24 = param_1[2];
      puVar27 = (ushort *)plVar28[0x19];
      goto LAB_0011c8fc;
    }
    lVar24 = *(long *)(lVar14 + 0x58);
    uVar26 = *puVar27;
    if ((uVar26 >> 0xe & 1) == 0) {
      iVar10 = FUN_0011b6c0(plVar28);
      uVar2 = *(uint *)(puVar27 + 2);
      if (((uint)(lVar24 != 0) & (uVar2 ^ 0xffffffff)) == 0) goto LAB_0011cd14;
      param_1[4] = lVar24;
LAB_0011ccec:
      plVar28 = (long *)*param_1;
      lVar24 = param_1[2];
      lVar14 = param_1[3];
      puVar27 = (ushort *)plVar28[0x19];
      goto LAB_0011c8fc;
    }
    if (((uint)(lVar24 != 0) & (*(uint *)(puVar27 + 2) ^ 0xffffffff)) == 0) goto LAB_0011cd48;
    param_1[4] = lVar24;
    if ((*(uint *)((long)plVar28 + 0x3c) & 0x12) == 0x12) {
      lVar24 = param_1[2];
      puVar27 = (ushort *)plVar28[0x19];
      goto LAB_0011c8fc;
    }
LAB_0011c838:
    if (lVar24 != 0) {
LAB_0011c83c:
      if ((*(uint *)(lVar24 + 0x28) >> 1 & 1) != 0) goto LAB_0011cd38;
      *(int *)(lVar24 + 0x1d0) = *(int *)(lVar24 + 0x1d0) + 1;
      if ((*(int *)(*param_1 + 0x7c) != 0) && (lVar24 = __pskb_pull_tail(), lVar24 == 0)) {
        iVar10 = 1;
        goto LAB_0011c748;
      }
      switch(*(undefined4 *)(param_1[4] + 0x1e8)) {
      case 0xfac01:
      case 0xfac05:
        iVar10 = ieee80211_crypto_wep_decrypt(param_1);
        break;
      case 0xfac02:
        iVar10 = ieee80211_crypto_tkip_decrypt(param_1);
        break;
      default:
        goto switchD_0011ce5c_caseD_fac03;
      case 0xfac04:
        iVar10 = ieee80211_crypto_ccmp_decrypt(param_1);
        break;
      case 0xfac06:
        iVar10 = ieee80211_crypto_aes_cmac_decrypt(param_1);
      }
      *(uint *)((long)plVar28 + 0x3c) = *(uint *)((long)plVar28 + 0x3c) | 2;
      if (iVar10 != 0) goto LAB_0011c748;
      lVar14 = param_1[3];
      goto LAB_0011cec8;
    }
    goto LAB_0011cd38;
  }
  lVar24 = param_1[2];
  lVar14 = param_1[3];
  lVar30 = *(long *)(lVar24 + 0x158);
  if (lVar14 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x11ccb4);
    (*pcVar6)();
  }
  lVar23 = *(long *)(lVar14 + 0x1c8);
  *(long *)(lVar14 + 0x1b0) = *(long *)(lVar14 + 0x1b0) + 1;
  *(ulong *)(lVar14 + 0x188) = *(long *)(lVar14 + 0x188) + (ulong)*(uint *)(*param_1 + 0x78);
  *(int *)(lVar14 + 0x1c0) = (int)plVar28[7];
  if (lVar23 == 0) {
    *(long *)(lVar14 + 0x1c8) = (long)-(int)plVar28[7] << (*(ulong *)(lVar14 + 0x1d0) & 0x3f);
    iVar10 = (int)plVar28[7];
    if (1 < iVar10) goto LAB_0011c66c;
LAB_0011c7c8:
    lVar23 = (long)-iVar10;
  }
  else {
    *(ulong *)(lVar14 + 0x1c8) =
         (ulong)(((lVar23 << (*(ulong *)(lVar14 + 0x1d8) & 0x3f)) - lVar23) +
                ((long)-(int)plVar28[7] << (*(ulong *)(lVar14 + 0x1d0) & 0x3f))) >>
         (*(ulong *)(lVar14 + 0x1d8) & 0x3f);
    iVar10 = (int)plVar28[7];
    if (iVar10 < 2) goto LAB_0011c7c8;
LAB_0011c66c:
    lVar23 = -2;
    iVar10 = 2;
  }
  *(int *)(lVar14 + 0x1c4) = iVar10;
  lVar18 = *(long *)(lVar14 + 0x1e0);
  if (lVar18 == 0) {
    uVar13 = lVar23 << (*(ulong *)(lVar14 + 0x1e8) & 0x3f);
  }
  else {
    uVar13 = (ulong)(((lVar18 << (*(ulong *)(lVar14 + 0x1f0) & 0x3f)) - lVar18) +
                    (lVar23 << (*(ulong *)(lVar14 + 0x1e8) & 0x3f))) >>
             (*(ulong *)(lVar14 + 0x1f0) & 0x3f);
  }
  *(ulong *)(lVar14 + 0x1e0) = uVar13;
  *(long *)(lVar14 + 0x198) = _jiffies;
  lVar23 = *(long *)(param_1[1] + 0xdf0);
  if (lVar23 != 0) {
    (**(code **)(*(long *)(lVar23 + 8) + 0x48))
              (*(undefined8 *)(lVar23 + 0x10),*(undefined8 *)(lVar14 + 0x78),plVar28 + 5);
    atbm_vht_80M_adapter_rx_check(plVar28 + 5,lVar14);
  }
  if (*(int *)(lVar24 + 0xc70) - 3U < 2) {
    if (((uint)*(undefined8 *)(lVar14 + 0xb0) >> 2 & 1) != 0) {
      if ((*(ushort *)((long)plVar28 + 0x4c) & 0xc) == 8) {
        if ((*(ushort *)((long)plVar28 + 0x4c) >> 0xc & 1) == 0) {
          FUN_0011b3a0(lVar14);
          goto LAB_0011c898;
        }
        lVar24 = param_1[3];
        if (((uint)*(undefined8 *)(lVar24 + 0xb0) >> 2 & 1) != 0) goto LAB_0011c8b0;
      }
      else {
LAB_0011c898:
        lVar24 = param_1[3];
        if ((((uint)*(undefined8 *)(lVar24 + 0xb0) >> 2 & 1) != 0) &&
           ((*(ushort *)((long)plVar28 + 0x4c) >> 0xc & 1) != 0)) {
LAB_0011c8b0:
          if (((*(byte *)(lVar24 + 0x1076) >>
                ((ulong)*(uint *)(&ieee802_1d_to_ac + ((ulong)*(ushort *)(plVar28 + 10) & 7) * 2) &
                0x3f) & 1) != 0) && (((uint)*(undefined8 *)(lVar24 + 0xb0) >> 0xf & 1) == 0)) {
            if (((uint)*(undefined8 *)(lVar24 + 0xb0) >> 10 & 1) != 0) {
              set_bit(0xe,lVar24 + 0xb0);
              goto LAB_0011c6f0;
            }
            ieee80211_sta_ps_deliver_uapsd();
            lVar24 = param_1[3];
          }
        }
      }
      goto LAB_0011c6f4;
    }
    if ((*(ushort *)((long)plVar28 + 0x4c) >> 0xc & 1) != 0) {
      FUN_0011b318(lVar14);
      goto LAB_0011c898;
    }
    lVar24 = *param_1;
    lVar14 = *(long *)(param_1[3] + 0x58);
  }
  else {
LAB_0011c6f0:
    lVar24 = param_1[3];
LAB_0011c6f4:
    lVar14 = *(long *)(lVar24 + 0x58);
    lVar24 = *param_1;
  }
  if (lVar14 == 0) {
    lVar14 = *(long *)(param_1[2] + 0x368);
  }
  param_1[4] = lVar14;
  cVar9 = FUN_0011b598(param_1,*(undefined2 *)(lVar24 + 0x4c));
  if (cVar9 == '\0') {
    printk(&DAT_002b8458,atbm_log,param_1[3] + 0x1008);
    iVar10 = 2;
  }
  else {
    *(long *)(lVar30 + 0x130) = *(long *)(lVar30 + 0x130) + 1;
    *(ulong *)(lVar30 + 0x140) = *(long *)(lVar30 + 0x140) + (ulong)*(uint *)(plVar28 + 0xf);
    plVar28[4] = lVar30;
    FUN_0011c038(*param_1,param_1[2]);
    iVar10 = 3;
  }
  goto LAB_0011c748;
LAB_0011d0a4:
  plVar28 = (long *)*param_1;
  param_1[4] = lVar30;
  puVar27 = (ushort *)plVar28[0x19];
LAB_0011c8fc:
  if (lVar14 != 0) {
    plVar22 = plVar28 + 5;
    if ((((*(uint *)(plVar28 + 8) >> 1 & 1) == 0) || (1 < *(int *)(lVar24 + 0xc70) - 3U)) ||
       (((*(uint *)(*(long *)(lVar24 + 0x160) + 0x58) >> 0x16 & 1) != 0 ||
        (((uint)*(undefined8 *)(lVar14 + 0xb0) >> 2 & 1) == 0)))) {
LAB_0011c91c:
      if (((*(uint *)(puVar27 + 2) & 1) == 0) &&
         (*(long *)(lVar14 + 0x198) = _jiffies, (*puVar27 & 0xc) == 8)) {
        *(uint *)(lVar14 + 0xb14) = (uint)*(byte *)((long)plVar22 + 10);
        *(undefined4 *)(lVar14 + 0xb18) = *(undefined4 *)((long)plVar22 + 0x14);
      }
      if ((*(uint *)(plVar22 + 3) >> 1 & 1) != 0) {
        *(long *)(lVar14 + 0x1b0) = *(long *)(lVar14 + 0x1b0) + 1;
        *(ulong *)(lVar14 + 0x188) = *(long *)(lVar14 + 0x188) + (ulong)*(uint *)(*param_1 + 0x78);
        *(int *)(lVar14 + 0x1c0) = (int)plVar22[2];
        if (*(int *)(param_1[2] + 0xc70) == 2) {
          if ((*puVar27 & 0xfc) == 0x80) {
            lVar30 = *(long *)(lVar14 + 0x1c8);
            lVar24 = (long)-(int)plVar22[2];
            if (lVar30 == 0) goto LAB_0011d0b4;
            uVar13 = (ulong)(((lVar30 << (*(ulong *)(lVar14 + 0x1d8) & 0x3f)) - lVar30) +
                            (lVar24 << (*(ulong *)(lVar14 + 0x1d0) & 0x3f))) >>
                     (*(ulong *)(lVar14 + 0x1d8) & 0x3f);
            goto LAB_0011c994;
          }
          if ((*puVar27 & 0xc) == 8) {
            lVar24 = *(long *)(lVar14 + 0x1f8);
            if (lVar24 == 0) {
              uVar13 = (long)-(int)plVar22[2] << (*(ulong *)(lVar14 + 0x200) & 0x3f);
            }
            else {
              uVar13 = (ulong)(((lVar24 << (*(ulong *)(lVar14 + 0x208) & 0x3f)) - lVar24) +
                              ((long)-(int)plVar22[2] << (*(ulong *)(lVar14 + 0x200) & 0x3f))) >>
                       (*(ulong *)(lVar14 + 0x208) & 0x3f);
            }
            *(ulong *)(lVar14 + 0x1f8) = uVar13;
            goto LAB_0011c998;
          }
        }
        else {
          lVar30 = *(long *)(lVar14 + 0x1c8);
          lVar24 = (long)-(int)plVar22[2];
          if (lVar30 == 0) {
LAB_0011d0b4:
            uVar13 = lVar24 << (*(ulong *)(lVar14 + 0x1d0) & 0x3f);
          }
          else {
            uVar13 = (ulong)(((lVar30 << (*(ulong *)(lVar14 + 0x1d8) & 0x3f)) - lVar30) +
                            (lVar24 << (*(ulong *)(lVar14 + 0x1d0) & 0x3f))) >>
                     (*(ulong *)(lVar14 + 0x1d8) & 0x3f);
          }
LAB_0011c994:
          *(ulong *)(lVar14 + 0x1c8) = uVar13;
LAB_0011c998:
          if (((*puVar27 & 0xc) == 8) && (lVar24 = *(long *)(param_1[1] + 0xdf0), lVar24 != 0)) {
            (**(code **)(*(long *)(lVar24 + 8) + 0x48))
                      (*(undefined8 *)(lVar24 + 0x10),*(undefined8 *)(lVar14 + 0x78),plVar22);
            atbm_vht_80M_adapter_rx_check(plVar22,lVar14);
          }
        }
        lVar30 = *(long *)(lVar14 + 0x1e0);
        iVar10 = (int)(char)-(char)(*(ulong *)(lVar14 + 0x1c8) >>
                                   (*(ulong *)(lVar14 + 0x1d0) & 0x3f));
        *(int *)(lVar14 + 0x1c4) = iVar10;
        lVar24 = (long)-iVar10;
        if (lVar30 == 0) {
          uVar13 = lVar24 << (*(ulong *)(lVar14 + 0x1e8) & 0x3f);
        }
        else {
          uVar13 = (ulong)(((lVar30 << (*(ulong *)(lVar14 + 0x1f0) & 0x3f)) - lVar30) +
                          (lVar24 << (*(ulong *)(lVar14 + 0x1e8) & 0x3f))) >>
                   (*(ulong *)(lVar14 + 0x1f0) & 0x3f);
        }
        *(ulong *)(lVar14 + 0x1e0) = uVar13;
        if ((*(uint *)(*(long *)(lVar14 + 0x18) + 0x58) >> 0x16 & 1) == 0) {
          uVar26 = *puVar27;
          if ((((uVar26 >> 10 & 1) == 0) && ((*(uint *)(plVar22 + 3) >> 5 & 1) == 0)) &&
             (*(int *)(param_1[2] + 0xc70) - 3U < 2)) {
            if (((uint)*(undefined8 *)(lVar14 + 0xb0) >> 2 & 1) == 0) {
              if ((uVar26 >> 0xc & 1) != 0) {
                FUN_0011b318(lVar14);
                goto LAB_0011d02c;
              }
            }
            else if (((uVar26 & 0xc) == 8) && ((uVar26 >> 0xc & 1) == 0)) {
              FUN_0011b3a0(lVar14);
              uVar26 = *puVar27;
            }
          }
        }
        else {
LAB_0011d02c:
          uVar26 = *puVar27;
        }
        if ((uVar26 & 0x7c) == 0x48) {
          iVar10 = 0x48;
          if ((uVar26 & 0x300) == 0x300) {
            iVar10 = 2;
            iVar11 = *(int *)(param_1[2] + 0xc70);
            if ((iVar11 == 3) || ((iVar11 == 4 && (*(long *)(param_1[2] + 0x490) == 0))))
            goto LAB_0011c748;
          }
          *(long *)(lVar14 + 0x180) = *(long *)(lVar14 + 0x180) + 1;
          consume_skb(*param_1,iVar10);
          iVar10 = 3;
          goto LAB_0011c748;
        }
      }
      plVar28 = (long *)*param_1;
      puVar27 = (ushort *)plVar28[0x19];
      goto LAB_0011ca30;
    }
    uVar26 = *puVar27;
    if ((uVar26 & 0xfc) != 0xa4) {
      if (((((uVar26 >> 10 & 1) == 0) && ((*(uint *)(plVar28 + 8) >> 5 & 1) == 0)) &&
          ((uVar26 >> 0xc & 1) != 0)) && ((uVar26 & 0x8c) == 0x88 || (uVar26 & 0xfc) == 200)) {
        puVar20 = puVar27 + 0xc;
        if ((uVar26 & 0x300) == 0x300) {
          puVar20 = puVar27 + 0xf;
        }
        if (((*(byte *)(lVar14 + 0x1076) >>
              ((ulong)*(uint *)(&ieee802_1d_to_ac + ((ulong)(byte)*puVar20 & 7) * 2) & 0x3f) & 1) !=
             0) && (((uint)*(undefined8 *)(lVar14 + 0xb0) >> 0xf & 1) == 0)) {
          if (((uint)*(undefined8 *)(lVar14 + 0xb0) >> 10 & 1) == 0) {
            ieee80211_sta_ps_deliver_uapsd(lVar14);
          }
          else {
            set_bit(0xe,lVar14 + 0xb0);
          }
          plVar28 = (long *)*param_1;
          lVar14 = param_1[3];
          plVar22 = plVar28 + 5;
          puVar27 = (ushort *)plVar28[0x19];
          if (lVar14 == 0) goto LAB_0011ca30;
        }
      }
      goto LAB_0011c91c;
    }
    if (((uint)*(undefined8 *)(lVar14 + 0xb0) >> 0xf & 1) == 0) {
      if (((uint)*(undefined8 *)(lVar14 + 0xb0) >> 10 & 1) == 0) {
        ieee80211_sta_ps_deliver_poll_response(lVar14);
      }
      else {
        set_bit(0xb,lVar14 + 0xb0);
      }
    }
LAB_0011d210:
    consume_skb(*param_1);
    iVar10 = 3;
    goto LAB_0011c748;
  }
LAB_0011ca30:
  uVar26 = *puVar27;
  uVar4 = puVar27[0xb];
  if ((((uVar26 >> 10 & 1) == 0) && ((uVar4 & 0xf) == 0)) || (*(uint *)(plVar28 + 0xf) < 0x18)) {
LAB_0011ca48:
    lVar24 = param_1[3];
    if (lVar24 != 0) {
LAB_0011ca50:
      *(long *)(lVar24 + 0x180) = *(long *)(lVar24 + 0x180) + 1;
    }
    if ((*(uint *)(puVar27 + 2) & 1) != 0) {
LAB_0011ca64:
      *(int *)(param_1[1] + 0x1414) = *(int *)(param_1[1] + 0x1414) + 1;
    }
    iVar10 = ieee80211_rx_h_michael_mic_verify(param_1);
    if (iVar10 != 0) goto LAB_0011c748;
    lVar24 = *param_1;
    lVar30 = param_1[2];
    puVar27 = *(ushort **)(lVar24 + 200);
    lVar14 = *(long *)(lVar30 + 0x158);
    uVar26 = *puVar27;
    local_20 = 0xaaaa;
    uStack_1e = 3;
    uStack_1c = 0;
    if ((uVar26 & 0xc) == 8) {
      if ((uVar26 & 0x4c) == 8) {
        if ((*(uint *)(lVar24 + 0x40) >> 3 & 1) != 0) {
          if ((uVar26 & 0x300) == 0x300) {
            iVar10 = *(int *)(lVar30 + 0xc70);
            if (iVar10 == 4) {
              if (*(long *)(lVar30 + 0x490) == 0) goto switchD_0011ce5c_caseD_fac03;
              iVar10 = 1;
              if ((*(uint *)(puVar27 + 2) & 1) != 0) goto LAB_0011c748;
            }
            else if ((*(uint *)(puVar27 + 2) & 1) != 0) goto LAB_0011caf0;
          }
          else if ((*(uint *)(puVar27 + 2) & 1) != 0) {
            iVar10 = *(int *)(lVar30 + 0xc70);
            if (iVar10 == 4) {
              iVar10 = 1;
              if (*(long *)(lVar30 + 0x490) != 0) goto LAB_0011c748;
            }
            else {
LAB_0011caf0:
              if ((iVar10 == 2) && (iVar10 = 1, *(char *)(lVar30 + 0x6a4) != '\0'))
              goto LAB_0011c748;
            }
          }
          if (((param_1[4] == 0) || (uVar2 = *(uint *)(param_1[4] + 0x1e8), uVar2 < 0xfac01)) ||
             ((0xfac02 < uVar2 && (uVar2 != 0xfac05)))) {
            puVar20 = puVar27 + 2;
            if ((uVar26 & 0x100) != 0) {
              puVar20 = puVar27 + 8;
            }
            local_28 = (undefined2)*(undefined4 *)puVar20;
            uVar12 = *(undefined4 *)(puVar20 + 1);
            *(long *)(lVar24 + 0x20) = lVar14;
            local_8 = 0;
            uStack_26 = (undefined2)uVar12;
            uStack_24 = (undefined2)((uint)uVar12 >> 0x10);
            local_18 = &local_18;
            local_10 = &local_18;
            if ((*(int *)(lVar24 + 0x7c) == 0) || (lVar30 = __pskb_pull_tail(lVar24), lVar30 != 0))
            {
              bVar16 = true;
              ieee80211_atbm_amsdu_to_8023s
                        (lVar24,&local_18,*(undefined8 *)(lVar14 + 0x318),
                         *(undefined4 *)(param_1[2] + 0xc70),*(undefined4 *)(param_1[1] + 0x5c),1);
LAB_0011cb8c:
              while (plVar28 = local_18, local_18 != &local_18) {
                if (local_18 != (long *)0x0) {
                  local_8 = local_8 + -1;
                  lVar24 = *local_18;
                  plVar22 = (long *)local_18[1];
                  *local_18 = 0;
                  plVar28[1] = 0;
                  *(long **)(lVar24 + 8) = plVar22;
                  *plVar22 = lVar24;
                }
                *param_1 = (long)plVar28;
                pvVar25 = (void *)plVar28[0x19];
                cVar9 = FUN_0011b598(param_1,uVar26);
                if (cVar9 == '\0') goto LAB_0011d1e8;
                if (((bVar16) && (*(int *)(param_1[2] + 0xc70) != 3)) &&
                   ((iVar10 = memcmp(pvVar25,&local_28,6), iVar10 != 0 ||
                    (iVar10 = memcmp(&local_20,&local_28,6), iVar10 == 0)))) {
                  printk(&DAT_002b8518,atbm_log,"ieee80211_rx_h_amsdu");
                  consume_skb(*param_1);
                  while (plVar28 = local_18, &local_18 != local_18 && local_18 != (long *)0x0) {
                    local_8 = local_8 + -1;
                    lVar24 = *local_18;
                    plVar22 = (long *)local_18[1];
                    *local_18 = 0;
                    plVar28[1] = 0;
                    *(long **)(lVar24 + 8) = plVar22;
                    *plVar22 = lVar24;
                    kfree_skb(plVar28);
                  }
                  printk(&DAT_002b8550,atbm_log,"ieee80211_rx_h_amsdu");
                  iVar10 = 3;
                  goto LAB_0011c748;
                }
                bVar16 = false;
                *(long *)(lVar14 + 0x130) = *(long *)(lVar14 + 0x130) + 1;
                *(ulong *)(lVar14 + 0x140) =
                     *(long *)(lVar14 + 0x140) + (ulong)*(uint *)(*param_1 + 0x78);
                FUN_0011c038(*param_1,param_1[2]);
              }
              goto LAB_0011db04;
            }
            iVar10 = 1;
            goto LAB_0011c748;
          }
          goto switchD_0011ce5c_caseD_fac03;
        }
        goto LAB_0011d65c;
      }
      goto LAB_0011cd38;
    }
LAB_0011d65c:
    uVar26 = *puVar27;
    if ((uVar26 & 0xc) == 8) {
      if ((uVar26 & 0x4c) == 8) {
        iVar10 = *(int *)(lVar30 + 0xc70);
        if ((uVar26 & 0x300) == 0x300) {
          if (iVar10 == 3) goto LAB_0011cd38;
          if (iVar10 == 4) {
            if (*(long *)(lVar30 + 0x490) == 0) goto switchD_0011ce5c_caseD_fac03;
            if ((*(uint *)(puVar27 + 2) & 1) != 0) {
              iVar10 = 1;
              goto LAB_0011c748;
            }
          }
          else {
            bVar16 = bVar7 && bVar8;
            if (iVar10 == 2) goto LAB_0011da40;
          }
          bVar16 = false;
        }
        else if (iVar10 == 2) {
          bVar16 = false;
LAB_0011da40:
          if ((*(char *)(lVar30 + 0x6a4) != '\0') == bVar16) {
            bVar16 = false;
          }
          else {
            if (*(char *)(lVar30 + 0x6a4) == '\0') goto switchD_0011ce5c_caseD_fac03;
            bVar16 = true;
          }
          iVar10 = 2;
        }
        else {
          bVar16 = false;
          if ((*(uint *)(puVar27 + 2) & (uint)(iVar10 == 4)) != 0) {
            if (*(long *)(lVar30 + 0x490) != 0) goto switchD_0011ce5c_caseD_fac03;
            iVar10 = 4;
          }
        }
        iVar10 = ieee80211_data_to_8023_exthdr(lVar24,0,lVar30 + 0xda0,iVar10);
        if (iVar10 < 0) {
switchD_0011ce5c_caseD_fac03:
          iVar10 = 1;
          goto LAB_0011c748;
        }
        if (*(short *)(*(long *)(*param_1 + 200) + 0xc) == *(short *)(param_1[2] + 0x382)) {
          cVar9 = FUN_0011b598(param_1,uVar26);
          if (cVar9 != '\0') {
            if ((*(int *)(param_1[2] + 0xc70) == 4) &&
               (lVar24 = *(long *)(lVar30 + 0x438), lVar24 != 0)) {
              lVar14 = *(long *)(lVar24 + -0x328);
              param_1[2] = lVar24 + -0x480;
            }
LAB_0011d6f0:
            *(long *)(*param_1 + 0x20) = lVar14;
            *(long *)(lVar14 + 0x130) = *(long *)(lVar14 + 0x130) + 1;
            *(ulong *)(lVar14 + 0x140) =
                 *(long *)(lVar14 + 0x140) + (ulong)*(uint *)(*param_1 + 0x78);
            FUN_0011c038(*param_1,param_1[2]);
            iVar10 = 3;
            goto LAB_0011c748;
          }
        }
        else {
          if (bVar16) goto switchD_0011ce5c_caseD_fac03;
          cVar9 = FUN_0011b598(param_1,uVar26);
          if (cVar9 != '\0') goto LAB_0011d6f0;
        }
      }
      goto LAB_0011cd38;
    }
    iVar10 = 2;
    if ((*(uint *)(lVar24 + 0x78) < 0x18) || ((uVar26 & 0xc) != 0)) goto LAB_0011c748;
    uVar2 = *(uint *)(lVar24 + 0x40);
    if (((uVar2 >> 6 & 1) != 0) && (*(int *)(lVar30 + 0xc70) == 3)) {
      uVar12 = 0;
      if ((*(uint *)(param_1[1] + 0x58) >> 6 & 1) != 0) {
        uVar12 = *(undefined4 *)(lVar24 + 0x38);
      }
      cfg80211_report_obss_beacon
                (*(undefined8 *)(param_1[1] + 0x20),puVar27,*(uint *)(lVar24 + 0x78),
                 *(undefined4 *)(lVar24 + 0x34),uVar12);
      iVar10 = 1;
      goto LAB_0011c748;
    }
    if ((uVar2 >> 7 & 1) != 0) {
      *(byte *)(lVar24 + 0x88) = *(byte *)(lVar24 + 0x88) & 0xf8;
      skb_queue_tail(lVar30 + 0x400,*param_1);
      ieee80211_queue_work(param_1[1],lVar30 + 0x3e0);
      iVar10 = 3;
      goto LAB_0011c748;
    }
    iVar10 = 2;
    if ((uVar2 >> 1 & 1) == 0) goto LAB_0011c748;
    if ((((*(uint *)(lVar24 + 0x3c) >> 1 & 1) == 0) && (param_1[3] != 0)) &&
       (((uint)*(undefined8 *)(param_1[3] + 0xb0) >> 8 & 1) != 0)) {
      if ((uVar26 >> 0xe & 1) == 0) {
        if ((*(uint *)(puVar27 + 2) & 1) != 0) goto LAB_0011e200;
        cVar9 = atbm_ieee80211_is_robust_mgmt_frame(lVar24);
        if ((cVar9 == '\0') || (param_1[4] == 0)) {
          lVar24 = *param_1;
          puVar27 = *(ushort **)(lVar24 + 200);
          if (0x17 < *(uint *)(lVar24 + 0x78)) goto LAB_0011d830;
          goto LAB_0011d838;
        }
LAB_0011e218:
        if (((uVar26 & 0xfc) - 0xa0 & 0xffdf) == 0) {
          cfg80211_rx_unprot_mlme_mgmt
                    (*(undefined8 *)(param_1[2] + 0x158),*(undefined8 *)(*param_1 + 200),
                     *(undefined4 *)(*param_1 + 0x78));
          iVar10 = 1;
          goto LAB_0011c748;
        }
        goto switchD_0011ce5c_caseD_fac03;
      }
LAB_0011d830:
      if ((*(uint *)(puVar27 + 2) & 1) != 0) {
LAB_0011e200:
        cVar9 = atbm_ieee80211_is_robust_mgmt_frame(lVar24);
        if ((cVar9 != '\0') && (iVar10 = FUN_0011b6c0(*param_1), iVar10 < 0)) goto LAB_0011e218;
      }
LAB_0011d838:
      if ((((uVar26 & 0xfc) == 0xd0) && (param_1[4] == 0)) &&
         (cVar9 = atbm_ieee80211_is_robust_mgmt_frame(*param_1), cVar9 != '\0')) {
        iVar10 = 1;
        goto LAB_0011c748;
      }
    }
    iVar10 = ieee80211_work_rx_mgmt(param_1[2],*param_1);
    if (iVar10 != 0) goto LAB_0011c748;
    lVar24 = *param_1;
    lVar14 = param_1[1];
    lVar30 = param_1[2];
    puVar27 = *(ushort **)(lVar24 + 200);
    uVar2 = *(uint *)(lVar24 + 0x78);
    if ((*puVar27 & 0xfc) != 0xd0) goto switchD_0011da38_caseD_5;
    if ((int)uVar2 < 0x19) goto switchD_0011ce5c_caseD_fac03;
    if ((param_1[3] == 0) && ((char)puVar27[0xc] != '\x04')) {
      iVar10 = 1;
      goto LAB_0011c748;
    }
    if ((*(uint *)(lVar24 + 0x40) >> 1 & 1) == 0) goto switchD_0011ce5c_caseD_fac03;
    *(byte *)(lVar24 + 0x88) = *(byte *)(lVar24 + 0x88) & 0xf8;
    switch((char)puVar27[0xc]) {
    case '\x03':
      if ((*(int *)(lVar30 + 0xc70) - 2U < 3) && (uVar2 != 0x19)) {
        cVar9 = *(char *)((long)puVar27 + 0x19);
        if ((cVar9 == '\x01') || (cVar9 == '\0')) {
          if (0x20 < uVar2) goto LAB_0011dad0;
        }
        else if ((cVar9 == '\x02') && (0x1d < uVar2)) {
LAB_0011dad0:
          *(byte *)(*param_1 + 0x88) = *(byte *)(*param_1 + 0x88) & 0xf8 | 4;
          goto LAB_0011dae4;
        }
        *(uint *)(lVar24 + 0x40) = *(uint *)(lVar24 + 0x40) | 0x10;
      }
      break;
    case '\x04':
      if (((*(int *)(lVar30 + 0xc70) != 2) || (*(char *)((long)puVar27 + 0x19) != '\x04')) ||
         (iVar10 = memcmp(puVar27 + 8,(void *)(lVar30 + 0x578),6), iVar10 != 0)) break;
LAB_0011dae4:
      skb_queue_tail(lVar30 + 0x400,*param_1);
      ieee80211_queue_work(lVar14,lVar30 + 0x3e0);
      lVar24 = param_1[3];
      if (lVar24 == 0) goto LAB_0011db04;
      goto LAB_0011d93c;
    case '\x05':
    case '\n':
      break;
    default:
switchD_0011da38_caseD_6:
      lVar24 = param_1[3];
      if (lVar24 != 0) {
        *(long *)(lVar24 + 0x180) = *(long *)(lVar24 + 0x180) + 1;
      }
      goto LAB_0011d210;
    case '\a':
      lVar24 = param_1[3];
      if (*(char *)(lVar24 + 0x1012) == '\0') goto switchD_0011ce5c_caseD_fac03;
      if ((lVar24 != 0) && (*(char *)((long)puVar27 + 0x19) == '\0')) {
        if ((char)puVar27[0xd] == '\0') {
          set_bit(0x18,lVar24 + 0xb0);
          iVar10 = 1;
        }
        else {
          clear_bit(0x18);
          iVar10 = 1;
        }
        goto LAB_0011c748;
      }
      break;
    case '\b':
      if ((0x1b < uVar2) &&
         ((*(char *)((long)puVar27 + 0x19) == '\0' && (*(int *)(lVar30 + 0xc70) == 2)))) {
        lVar24 = *(long *)(lVar30 + 0x160);
        if ((puVar27[2] == *(ushort *)(lVar30 + 0xda0) && puVar27[3] == *(ushort *)(lVar30 + 0xda2))
            && puVar27[4] == *(ushort *)(lVar30 + 0xda4)) {
          uVar26 = *(ushort *)(lVar30 + 0x578);
          uVar4 = *(ushort *)(lVar30 + 0x57a);
          uVar5 = *(ushort *)(lVar30 + 0x57c);
          if ((((uVar26 == puVar27[5] && uVar4 == puVar27[6]) && uVar5 == puVar27[7]) &&
              ((((uVar26 == puVar27[8] && uVar4 == puVar27[9]) && uVar5 == puVar27[10]) &&
               uVar2 != 0x1b) &&
               (((uVar26 != puVar27[8] || uVar4 != puVar27[9]) || uVar5 != puVar27[10]) ||
               0x1a < (int)uVar2))) &&
             (lVar14 = __netdev_alloc_skb(0,*(int *)(lVar24 + 0x5c) + 0x2c,0x2080020), lVar14 != 0))
          {
            iVar10 = *(int *)(lVar24 + 0x5c);
            *(long *)(lVar14 + 200) = *(long *)(lVar14 + 200) + (long)iVar10;
            *(int *)(lVar14 + 0xb8) = *(int *)(lVar14 + 0xb8) + iVar10;
            puVar15 = (undefined8 *)skb_put(lVar14,0x18);
            *puVar15 = 0;
            puVar15[1] = 0;
            puVar15[2] = 0;
            *(undefined4 *)((long)puVar15 + 4) = *(undefined4 *)(puVar27 + 5);
            *(undefined4 *)((long)puVar15 + 6) = *(undefined4 *)(puVar27 + 6);
            *(undefined4 *)((long)puVar15 + 10) = *(undefined4 *)(lVar30 + 0xda0);
            *(undefined4 *)((long)puVar15 + 0xc) = *(undefined4 *)(lVar30 + 0xda2);
            *(undefined4 *)(puVar15 + 2) = *(undefined4 *)(lVar30 + 0x578);
            uVar12 = *(undefined4 *)(lVar30 + 0x57a);
            *(undefined2 *)puVar15 = 0xd0;
            *(undefined4 *)((long)puVar15 + 0x12) = uVar12;
            skb_put(lVar14,4);
            *(undefined1 *)(puVar15 + 3) = 8;
            *(undefined1 *)((long)puVar15 + 0x19) = 1;
            *(ushort *)((long)puVar15 + 0x1a) = puVar27[0xd];
            ieee80211_tx_skb(lVar30,lVar14);
          }
        }
        goto switchD_0011da38_caseD_6;
      }
      break;
    case '\x16':
      if ((*(char *)((long)puVar27 + 0x19) == '\a') &&
         (cVar9 = ieee80211_process_rx_twt_action(param_1), cVar9 != '\0')) goto LAB_0011dad0;
    }
switchD_0011da38_caseD_5:
    iVar10 = FUN_0011b3f8(param_1);
    if (iVar10 != 0) goto LAB_0011c748;
    lVar24 = *param_1;
    lVar14 = param_1[2];
    puVar27 = *(ushort **)(lVar24 + 200);
    if ((*puVar27 & 0xfc) == 0xd0) {
      if (((((*(uint *)(lVar24 + 0x40) >> 4 & 1) == 0) &&
           (iVar10 = 2, *(int *)(lVar14 + 0xc70) - 3U < 2)) ||
          (iVar10 = 1, (*(uint *)(puVar27 + 2) & 1) != 0)) || ((char)puVar27[0xc] < '\0'))
      goto LAB_0011c748;
      lVar24 = skb_copy_expand(lVar24,*(undefined4 *)(param_1[1] + 0x5c),0,0x2080020);
      if (lVar24 != 0) {
        lVar30 = *(long *)(lVar24 + 200);
        *(byte *)(lVar30 + 0x18) = *(byte *)(lVar30 + 0x18) | 0x80;
        *(undefined4 *)(lVar30 + 4) = *(undefined4 *)(lVar30 + 10);
        *(undefined4 *)(lVar30 + 6) = *(undefined4 *)(lVar30 + 0xc);
        lVar14 = param_1[2];
        *(undefined4 *)(lVar30 + 10) = *(undefined4 *)(lVar14 + 0xda0);
        *(undefined4 *)(lVar30 + 0xc) = *(undefined4 *)(lVar14 + 0xda2);
        *(undefined8 *)(lVar24 + 0x28) = 0;
        *(undefined8 *)(lVar24 + 0x30) = 0;
        *(undefined8 *)(lVar24 + 0x38) = 0;
        *(undefined8 *)(lVar24 + 0x40) = 0;
        *(undefined8 *)(lVar24 + 0x48) = 0;
        *(undefined8 *)(lVar24 + 0x50) = 0;
        ieee80211_tx_skb(param_1[2],lVar24);
      }
      goto LAB_0011d210;
    }
    iVar11 = *(int *)(lVar14 + 0xc70);
    uVar26 = *puVar27 & 0xf0;
    iVar10 = 2;
    if (1 < iVar11 - 1U) goto LAB_0011c748;
    if (uVar26 != 0x50) {
      if (uVar26 < 0x51) {
        if (uVar26 != 0x30) {
          if (uVar26 == 0x40) {
            if (iVar11 != 1) goto LAB_0011c748;
            goto LAB_0011d910;
          }
          if (uVar26 != 0x10) {
LAB_0011cd38:
            iVar10 = 2;
            goto LAB_0011c748;
          }
        }
      }
      else if (uVar26 != 0xa0) {
        if (uVar26 < 0xa1) {
          if (uVar26 != 0x80) {
            iVar10 = 2;
            goto LAB_0011c748;
          }
        }
        else if (uVar26 != 0xb0) {
          if (uVar26 != 0xc0) goto LAB_0011cd38;
          if (((*(uint *)(puVar27 + 2) & 1) != 0) &&
             (iVar10 = 2, (puVar27[2] & puVar27[3] & puVar27[4]) != 0xffff)) goto LAB_0011c748;
        }
        goto LAB_0011d910;
      }
      if ((((*(uint *)(puVar27 + 2) & 1) != 0) &&
          (iVar10 = 2, (puVar27[2] & puVar27[3] & puVar27[4]) != 0xffff)) ||
         (iVar10 = 2, iVar11 != 2)) goto LAB_0011c748;
    }
LAB_0011d910:
    *(byte *)(lVar24 + 0x88) = *(byte *)(lVar24 + 0x88) & 0xf8;
    skb_queue_tail(lVar14 + 0x400,*param_1);
    ieee80211_queue_work(param_1[1],lVar14 + 0x3e0);
    lVar24 = param_1[3];
    if (lVar24 != 0) {
LAB_0011d93c:
      *(long *)(lVar24 + 0x180) = *(long *)(lVar24 + 0x180) + 1;
      iVar10 = 3;
      goto LAB_0011c748;
    }
  }
  else {
    uVar2 = *(uint *)(puVar27 + 2) & 1;
    if ((*(uint *)(puVar27 + 2) & 1) != 0) {
      lVar24 = param_1[3];
      if (lVar24 != 0) goto LAB_0011ca50;
      goto LAB_0011ca64;
    }
    if ((*(int *)((long)plVar28 + 0x7c) != 0) && (lVar24 = __pskb_pull_tail(plVar28), lVar24 == 0))
    {
      iVar10 = 1;
      goto LAB_0011c748;
    }
    if ((uVar4 & 0xf) != 0) {
      lVar24 = param_1[2];
      iVar11 = *(int *)((long)param_1 + 0x2c);
      iVar10 = *(int *)(lVar24 + 0x330);
      puVar27 = *(ushort **)(*param_1 + 200);
      iVar29 = 4;
LAB_0011d3b0:
      iVar10 = iVar10 + -1;
      if (iVar10 < 0) {
        iVar10 = 3;
      }
      lVar30 = (long)iVar10;
      lVar14 = lVar24 + lVar30 * 0x48;
      plVar28 = (long *)(lVar14 + 0x228);
      plVar22 = *(long **)(lVar14 + 0x228);
      if (plVar28 == plVar22) goto LAB_0011d3ec;
      lVar14 = lVar24 + lVar30 * 0x48;
      if ((((uint)(uVar4 >> 4) != *(uint *)(lVar14 + 0x218)) || (*(int *)(lVar14 + 0x21c) != iVar11)
          ) || (((uVar4 & 0xf) != *(int *)(lVar14 + 0x220) + 1U ||
                (((puVar20 = (ushort *)plVar22[0x19], ((*puVar27 ^ *puVar20) & 0xc) != 0 ||
                  ((puVar27[2] != puVar20[2] || puVar27[3] != puVar20[3]) ||
                   puVar27[4] != puVar20[4])) ||
                 ((puVar27[5] != puVar20[5] || puVar27[6] != puVar20[6]) || puVar27[7] != puVar20[7]
                 )))))) goto LAB_0011d3ec;
      lVar23 = lVar24 + lVar30 * 0x48 + 0x210;
      if ((*(long *)(lVar14 + 0x210) - _jiffies) + 500 < 0) {
        while (plVar22 = *(long **)(lVar23 + 0x18), plVar28 != plVar22 && plVar22 != (long *)0x0) {
          *(int *)(lVar23 + 0x28) = *(int *)(lVar23 + 0x28) + -1;
          lVar14 = *plVar22;
          plVar1 = (long *)plVar22[1];
          *plVar22 = 0;
          plVar22[1] = 0;
          *(long **)(lVar14 + 8) = plVar1;
          *plVar1 = lVar14;
          kfree_skb(plVar22);
        }
        goto LAB_0011d3ec;
      }
      iVar10 = 2;
      if (lVar23 == 0) goto LAB_0011c748;
      if (*(int *)(lVar14 + 0x240) != 0) {
        lVar14 = param_1[4];
        if (((lVar14 == 0) || (*(int *)(lVar14 + 0x1e8) != 0xfac04)) || ((uVar26 >> 0xe & 1) == 0))
        {
          printk(&DAT_002b8470,atbm_log,"ieee80211_rx_h_defragment");
          iVar10 = 1;
          goto LAB_0011c748;
        }
        if (lVar14 != *(long *)(lVar24 + lVar30 * 0x48 + 0x250)) goto LAB_0011ddd8;
        pcVar21 = (char *)((long)&local_18 + 5);
        local_18._0_6_ =
             CONCAT42(*(undefined4 *)(lVar23 + 0x36),(short)*(undefined4 *)(lVar23 + 0x34));
        goto LAB_0011d544;
      }
      lVar14 = *(long *)(lVar24 + lVar30 * 0x48 + 0x250);
      if (lVar14 != param_1[4]) {
        printk(&DAT_002b84a8,atbm_log,"ieee80211_rx_h_defragment");
        while (plVar22 = *(long **)(lVar23 + 0x18), plVar22 != (long *)0x0 && plVar28 != plVar22) {
          *(int *)(lVar23 + 0x28) = *(int *)(lVar23 + 0x28) + -1;
          lVar24 = *plVar22;
          plVar1 = (long *)plVar22[1];
          *plVar22 = 0;
          plVar22[1] = 0;
          *(long **)(lVar24 + 8) = plVar1;
          *plVar1 = lVar24;
          kfree_skb(plVar22);
        }
        goto switchD_0011ce5c_caseD_fac03;
      }
      if ((lVar14 == 0) || ((uVar26 >> 0xe & 1) != 0)) goto LAB_0011d5b4;
      printk(&DAT_002b84d0,atbm_log,"ieee80211_rx_h_defragment");
      while (plVar22 = *(long **)(lVar23 + 0x18), plVar28 != plVar22 && plVar22 != (long *)0x0) {
        *(int *)(lVar23 + 0x28) = *(int *)(lVar23 + 0x28) + -1;
        lVar24 = *plVar22;
        plVar1 = (long *)plVar22[1];
        *plVar22 = 0;
        plVar22[1] = 0;
        *(long **)(lVar24 + 8) = plVar1;
        *plVar1 = lVar24;
        kfree_skb(plVar22);
      }
      goto switchD_0011ce5c_caseD_fac03;
    }
    lVar24 = param_1[2];
    uVar12 = *(undefined4 *)((long)param_1 + 0x2c);
    uVar17 = *(uint *)(lVar24 + 0x330);
    uVar2 = uVar17 + 1;
    if (3 < uVar2) {
      uVar2 = 0;
    }
    *(uint *)(lVar24 + 0x330) = uVar2;
    lVar14 = lVar24 + (ulong)uVar17 * 0x48;
    plVar28 = (long *)(lVar14 + 0x228);
    if (plVar28 != *(long **)(lVar14 + 0x228)) {
      while (plVar22 = *(long **)(lVar14 + 0x228), plVar28 != plVar22 && plVar22 != (long *)0x0) {
        *(int *)(lVar14 + 0x238) = *(int *)(lVar14 + 0x238) + -1;
        lVar30 = *plVar22;
        plVar1 = (long *)plVar22[1];
        *plVar22 = 0;
        plVar22[1] = 0;
        *(long **)(lVar30 + 8) = plVar1;
        *plVar1 = lVar30;
        kfree_skb(plVar22);
      }
    }
    puVar15 = (undefined8 *)*param_1;
    puVar19 = *(undefined8 **)(lVar14 + 0x230);
    *puVar15 = plVar28;
    puVar15[1] = puVar19;
    *puVar19 = puVar15;
    *(undefined8 **)(lVar14 + 0x230) = puVar15;
    lVar30 = (ulong)uVar17 * 0x48;
    lVar14 = lVar24 + lVar30;
    *(int *)(lVar14 + 0x238) = *(int *)(lVar14 + 0x238) + 1;
    *param_1 = 0;
    *(long *)(lVar14 + 0x210) = _jiffies;
    *(uint *)(lVar14 + 0x218) = (uint)(uVar4 >> 4);
    *(undefined4 *)(lVar14 + 0x21c) = uVar12;
    *(undefined4 *)(lVar14 + 0x220) = 0;
    *(undefined4 *)(lVar14 + 0x224) = 0;
    *(undefined4 *)(lVar14 + 0x240) = 0;
    *(undefined8 *)(lVar14 + 0x250) = 0;
    if (param_1[4] != 0) {
      iVar10 = 3;
      if ((*(int *)(param_1[4] + 0x1e8) == 0xfac04) && ((uVar26 >> 0xe & 1) != 0)) {
        lVar24 = lVar24 + lVar30 + 0x240;
        lVar30 = param_1[6];
        *(undefined4 *)(lVar14 + 0x240) = 1;
        lVar30 = param_1[4] + (long)(int)lVar30 * 6 + 0x30;
        *(undefined4 *)(lVar24 + 4) = *(undefined4 *)(lVar30 + 8);
        *(undefined4 *)(lVar24 + 6) = *(undefined4 *)(lVar30 + 10);
        *(long *)(lVar14 + 0x250) = param_1[4];
      }
      goto LAB_0011c748;
    }
  }
LAB_0011db04:
  iVar10 = 3;
LAB_0011c748:
  FUN_0011ba28(param_1,iVar10);
  plVar28 = (long *)*param_2;
  if (param_2 == plVar28 || plVar28 == (long *)0x0) {
    return;
  }
  goto LAB_0011c5cc;
LAB_0011d3ec:
  iVar29 = iVar29 + -1;
  if (iVar29 == 0) goto code_r0x0011d3f4;
  goto LAB_0011d3b0;
code_r0x0011d3f4:
  iVar10 = 2;
  goto LAB_0011c748;
LAB_0011ddd8:
  while (plVar22 = *(long **)(lVar23 + 0x18), plVar28 != plVar22 && plVar22 != (long *)0x0) {
    *(int *)(lVar23 + 0x28) = *(int *)(lVar23 + 0x28) + -1;
    lVar24 = *plVar22;
    plVar1 = (long *)plVar22[1];
    *plVar22 = 0;
    plVar22[1] = 0;
    *(long **)(lVar24 + 8) = plVar1;
    *plVar1 = lVar24;
    kfree_skb(plVar22);
  }
  printk(&DAT_002b8538,atbm_log,"ieee80211_rx_h_defragment");
  iVar10 = 1;
  goto LAB_0011c748;
  while (pcVar21 = pcVar21 + -1, pcVar21 != &cStack_19) {
LAB_0011d544:
    cVar9 = *pcVar21;
    *pcVar21 = cVar9 + '\x01';
    if ((char)(cVar9 + '\x01') != '\0') break;
  }
  pvVar25 = (void *)(lVar14 + (long)(int)param_1[6] * 6 + 0x38);
  iVar10 = memcmp(&local_18,pvVar25,6);
  if (iVar10 != 0) {
    printk(&DAT_002b8490,atbm_log,&local_18,pvVar25);
    iVar10 = 1;
    goto LAB_0011c748;
  }
  *(undefined4 *)(lVar23 + 0x34) = (undefined4)local_18;
  *(undefined4 *)(lVar23 + 0x36) = local_18._2_4_;
LAB_0011d5b4:
  uVar12 = ieee80211_hdrlen(uVar26);
  skb_pull(*param_1,uVar12);
  puVar15 = (undefined8 *)*param_1;
  puVar19 = *(undefined8 **)(lVar23 + 0x20);
  *puVar15 = plVar28;
  puVar15[1] = puVar19;
  *puVar19 = puVar15;
  *(undefined8 **)(lVar23 + 0x20) = puVar15;
  iVar10 = *(int *)(lVar23 + 0x28);
  lVar14 = lVar24 + lVar30 * 0x48;
  *(int *)(lVar23 + 0x28) = iVar10 + 1;
  *(uint *)(lVar14 + 0x220) = uVar4 & 0xf;
  *(int *)(lVar14 + 0x224) = *(int *)(*param_1 + 0x78) + *(int *)(lVar14 + 0x224);
  if ((uVar26 & 0x400) != 0) {
    iVar10 = 3;
    *param_1 = 0;
    goto LAB_0011c748;
  }
  plVar22 = *(long **)(lVar23 + 0x18);
  if (plVar28 == plVar22) {
    plVar22 = (long *)0x0;
  }
  else if (plVar22 != (long *)0x0) {
    *(int *)(lVar23 + 0x28) = iVar10;
    lVar14 = *plVar22;
    plVar1 = (long *)plVar22[1];
    *plVar22 = 0;
    plVar22[1] = 0;
    *(long **)(lVar14 + 8) = plVar1;
    *plVar1 = lVar14;
  }
  *param_1 = (long)plVar22;
  uVar17 = 0;
  if (*(int *)((long)plVar22 + 0x7c) == 0) {
    uVar17 = *(int *)((long)plVar22 + 0xbc) - (int)plVar22[0x17];
  }
  uVar3 = *(uint *)(lVar24 + lVar30 * 0x48 + 0x224);
  if ((uVar3 <= uVar17) || (iVar10 = pskb_expand_head(plVar22,0,uVar3,0x2080020), iVar10 == 0)) {
    while (plVar22 = *(long **)(lVar23 + 0x18), plVar22 != (long *)0x0 && plVar28 != plVar22) {
      *(int *)(lVar23 + 0x28) = *(int *)(lVar23 + 0x28) + -1;
      lVar24 = *plVar22;
      plVar1 = (long *)plVar22[1];
      *plVar22 = 0;
      plVar22[1] = 0;
      *(long **)(lVar24 + 8) = plVar1;
      *plVar1 = lVar24;
      pvVar25 = (void *)skb_put(*param_1,(int)plVar22[0xf]);
      memcpy(pvVar25,(void *)plVar22[0x19],(ulong)*(uint *)(plVar22 + 0xf));
      consume_skb(plVar22);
    }
    *(uint *)(*param_1 + 0x40) = *(uint *)(*param_1 + 0x40) | 4;
    goto LAB_0011ca48;
  }
  lVar14 = *param_1;
  if (*(int *)(lVar14 + 0x7c) == 0) {
    uVar2 = *(int *)(lVar14 + 0xbc) - *(int *)(lVar14 + 0xb8);
  }
  printk(&DAT_002b84f0,atbm_log,"ieee80211_rx_h_defragment",uVar2,
         *(undefined4 *)(lVar24 + lVar30 * 0x48 + 0x224));
  while (plVar22 = *(long **)(lVar23 + 0x18), plVar28 != plVar22 && plVar22 != (long *)0x0) {
    *(int *)(lVar23 + 0x28) = *(int *)(lVar23 + 0x28) + -1;
    lVar24 = *plVar22;
    plVar1 = (long *)plVar22[1];
    *plVar22 = 0;
    plVar22[1] = 0;
    *(long **)(lVar24 + 8) = plVar1;
    *plVar1 = lVar24;
    kfree_skb(plVar22);
  }
  goto switchD_0011ce5c_caseD_fac03;
LAB_0011d1e8:
  bVar16 = false;
  consume_skb(*param_1);
  goto LAB_0011cb8c;
}

