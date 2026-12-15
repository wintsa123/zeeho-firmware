// 功能：功能未能确认；可见对 _mcount、ieee80211_get_bssid 的调用。
// rea decompile_all
// name: FUN_0011e3b8
// address: 0x11e3b8
// body: available
// range: 0x11e3b8-0x11e523 inclusive
// range: 0x11e528-0x11e6cb inclusive
// range: 0x11e6d0-0x11e703 inclusive
// range: 0x11e708-0x11e83b inclusive
// range: 0x11e840-0x11e89b inclusive
// range: 0x11e8a0-0x11ebab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0011e3b8(long *param_1,long param_2,char param_3)

{
  undefined8 ******ppppppuVar1;
  byte bVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  ushort *puVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined8 *******pppppppuVar16;
  ushort *puVar17;
  undefined8 ******ppppppuVar18;
  long lVar19;
  undefined8 *******local_18;
  undefined8 *******local_10;
  int local_8;
  
  _mcount();
  puVar17 = *(ushort **)(param_2 + 200);
  *param_1 = param_2;
  *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 2;
  lVar15 = param_1[2];
  lVar19 = *param_1;
  puVar7 = (ushort *)
           ieee80211_get_bssid(puVar17,*(undefined4 *)(lVar19 + 0x78),
                               *(undefined4 *)(lVar15 + 0xc70));
  uVar14 = *(uint *)(lVar15 + 0xc70);
  if (uVar14 == 2) {
    if ((puVar7 == (ushort *)0x0) && (*(char *)(lVar15 + 0x6a4) == '\0')) {
      return 0;
    }
    if (((*(uint *)(puVar17 + 2) & 1) != 0) ||
       ((*(ushort *)(lVar15 + 0xda0) == puVar17[2] && *(ushort *)(lVar15 + 0xda2) == puVar17[3]) &&
        *(ushort *)(lVar15 + 0xda4) == puVar17[4])) goto LAB_0011e52c;
    if ((*(uint *)(*(long *)(lVar15 + 0x158) + 0x230) >> 8 & 1) == 0) {
      return 0;
    }
    if (*(char *)(lVar15 + 0x6a4) != '\0') {
      return 0;
    }
    *(uint *)(lVar19 + 0x40) = *(uint *)(lVar19 + 0x40) & 0xfffffffd;
    if (param_3 != '\0') goto LAB_0011e6a4;
LAB_0011e530:
    lVar15 = skb_copy(param_2,0x2080020);
    if (lVar15 == 0) {
      net_ratelimit();
      return 1;
    }
    lVar19 = param_1[1];
    *param_1 = lVar15;
    if (*(char *)(lVar19 + 0x14e8) != '\0') goto LAB_0011e568;
LAB_0011e6c4:
    lVar9 = lVar15 + 0x28;
  }
  else {
    if ((uVar14 < 2) || (4 < uVar14)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11e52c);
      (*pcVar3)();
    }
    if (puVar7 == (ushort *)0x0) {
      if ((*(ushort *)(lVar15 + 0xda0) != puVar17[2] || *(ushort *)(lVar15 + 0xda2) != puVar17[3])
          || *(ushort *)(lVar15 + 0xda4) != puVar17[4]) {
        return 0;
      }
    }
    else if (((*puVar7 == *(ushort *)(lVar15 + 0xda0) && puVar7[1] == *(ushort *)(lVar15 + 0xda2))
              && puVar7[2] == *(ushort *)(lVar15 + 0xda4)) ||
            ((puVar7[2] & *puVar7 & puVar7[1]) == 0xffff)) {
      if ((*puVar17 & 0xfc) == 0x40) {
        puVar7 = puVar17 + 0xc;
        iVar6 = *(int *)(lVar19 + 0x78) + -0x18;
        if (iVar6 < 3) {
LAB_0011e734:
          if (iVar6 != 2) goto LAB_0011e52c;
        }
        else {
          cVar5 = (char)puVar17[0xc];
          while (cVar5 != -0x17) {
            iVar6 = iVar6 - (*(byte *)((long)puVar7 + 1) + 2);
            puVar7 = (ushort *)((long)puVar7 + (ulong)*(byte *)((long)puVar7 + 1) + 2);
            if (iVar6 < 3) goto LAB_0011e734;
            cVar5 = (char)*puVar7;
          }
        }
        if (((int)(*(byte *)((long)puVar7 + 1) + 2) <= iVar6) && (puVar7 != (ushort *)0x0)) {
          *(uint *)(lVar19 + 0x40) = *(uint *)(lVar19 + 0x40) | 0x80;
        }
      }
    }
    else {
      uVar12 = *puVar17 & 0xfc;
      if (uVar12 == 0x80) {
        uVar13 = *(uint *)(lVar19 + 0x40);
        uVar14 = uVar13 | 0x40;
        *(uint *)(lVar19 + 0x40) = uVar14;
        if (((uVar13 & 1) == 0) && ((*puVar17 & 0xfc) != 0x80)) {
          return 0;
        }
      }
      else {
        uVar14 = *(uint *)(lVar19 + 0x40);
        if ((uVar14 & 1) == 0) {
          uVar13 = *(uint *)(lVar19 + 0x78);
          if (0x18 < uVar13 && uVar12 == 0xd0) {
            if ((char)puVar17[0xc] != '\x04') {
              return 0;
            }
            goto LAB_0011e52c;
          }
          if (uVar12 != 0x40) {
            return 0;
          }
        }
        else {
          if (uVar12 != 0x40) goto LAB_0011e7ec;
          uVar13 = *(uint *)(lVar19 + 0x78);
        }
        iVar6 = uVar13 - 0x18;
        puVar7 = puVar17 + 0xc;
        if (iVar6 < 3) {
LAB_0011e4fc:
          if (iVar6 == 2) goto LAB_0011e8b0;
        }
        else {
          cVar5 = (char)puVar17[0xc];
          while (cVar5 != -0x17) {
            iVar6 = iVar6 - (*(byte *)((long)puVar7 + 1) + 2);
            puVar7 = (ushort *)((long)puVar7 + (ulong)*(byte *)((long)puVar7 + 1) + 2);
            if (iVar6 < 3) goto LAB_0011e4fc;
            cVar5 = (char)*puVar7;
          }
LAB_0011e8b0:
          if ((int)(*(byte *)((long)puVar7 + 1) + 2) <= iVar6 && puVar7 != (ushort *)0x0) {
            *(uint *)(lVar19 + 0x40) = uVar14 | 0x80;
            goto LAB_0011e52c;
          }
        }
        if ((uVar14 & 1) == 0) {
          return 0;
        }
      }
LAB_0011e7ec:
      *(uint *)(lVar19 + 0x40) = uVar14 & 0xfffffffd;
    }
LAB_0011e52c:
    if (param_3 == '\0') goto LAB_0011e530;
LAB_0011e6a4:
    lVar19 = param_1[1];
    lVar15 = *param_1;
    if (*(char *)(lVar19 + 0x14e8) == '\0') goto LAB_0011e6c4;
LAB_0011e568:
    local_18 = &local_18;
    local_8 = 0;
    lVar9 = lVar15 + 0x28;
    if ((param_1[2] == *(long *)(lVar19 + 0x14e0)) && ((*(uint *)(lVar15 + 0x3c) >> 0xd & 1) != 0))
    {
      *(byte *)(lVar15 + 0x88) = *(byte *)(lVar15 + 0x88) & 0xf8;
      local_10 = local_18;
      skb_queue_tail(param_1[2] + 0x400,*param_1);
      ieee80211_queue_work(param_1[1],param_1[2] + 0x3e0);
      iVar6 = 3;
      goto LAB_0011e794;
    }
  }
  local_8 = 0;
  local_18 = &local_18;
  local_10 = &local_18;
  if ((*(uint *)(lVar9 + 0x18) & 1) == 0) {
LAB_0011e584:
    lVar19 = param_1[3];
    puVar7 = *(ushort **)(lVar15 + 200);
    if ((lVar19 == 0) || ((*(uint *)(puVar7 + 2) & 1) != 0)) {
      lVar19 = lVar15;
    }
    else {
      if ((*puVar7 >> 0xb & 1) == 0) {
        uVar12 = puVar7[0xb];
        lVar11 = (long)*(int *)((long)param_1 + 0x2c);
LAB_0011e850:
        *(ushort *)(lVar19 + (lVar11 + 0x108) * 2) = uVar12;
      }
      else {
        lVar11 = (long)*(int *)((long)param_1 + 0x2c);
        uVar12 = puVar7[0xb];
        lVar9 = lVar19 + lVar11 * 2;
        if (*(ushort *)(lVar9 + 0x210) != uVar12) goto LAB_0011e850;
        if (((*puVar7 ^ *(ushort *)(lVar9 + 0x232)) & 0xf0) == 0) {
          if ((*(uint *)(lVar15 + 0x40) >> 1 & 1) != 0) {
            iVar6 = 1;
            *(int *)(param_1[1] + 0x140c) = *(int *)(param_1[1] + 0x140c) + 1;
            *(long *)(param_1[3] + 0x1a8) = *(long *)(param_1[3] + 0x1a8) + 1;
            goto LAB_0011e794;
          }
          goto LAB_0011e990;
        }
        printk(&DAT_002b8570,atbm_log,"ieee80211_rx_h_check");
        *(ushort *)(param_1[3] + ((long)*(int *)((long)param_1 + 0x2c) + 0x108) * 2) = puVar7[0xb];
      }
      *(ushort *)(param_1[3] + (long)*(int *)((long)param_1 + 0x2c) * 2 + 0x232) = *puVar7;
      uVar12 = puVar7[0xb];
      lVar19 = param_1[3] +
               (((ulong)(uVar12 >> 4) & 0x3f) + (long)*(int *)((long)param_1 + 0x2c) * 0x40) * 2;
      if (*(ushort *)(lVar19 + 0x254) == uVar12) {
        *(uint *)(*param_1 + 0x3c) = *(uint *)(*param_1 + 0x3c) | 0x80000;
        lVar19 = *param_1;
      }
      else {
        *(ushort *)(lVar19 + 0x254) = uVar12;
        lVar19 = *param_1;
      }
    }
    uVar14 = *(uint *)(lVar19 + 0x78);
    if (0xf < uVar14) {
      if (((*(uint *)(lVar15 + 0x3c) >> 0xe & 1) == 0) || (*(int *)(param_1[2] + 0xc70) != 3)) {
        uVar12 = *puVar7;
        if (((uVar12 & 0xc) == 8) || ((uVar12 & 0xfc) == 0xa4)) {
          lVar15 = param_1[2];
          uVar13 = *(uint *)(lVar15 + 0xc70);
          if ((uVar13 & 0xfffffffb) != 1) {
            lVar9 = param_1[3];
            if (lVar9 == 0) {
LAB_0011e9d8:
              puVar17 = *(ushort **)(lVar19 + 200);
            }
            else {
              if (((uint)*(undefined8 *)(lVar9 + 0xb0) >> 1 & 1) != 0) goto LAB_0011e5dc;
              if (*(char *)(lVar9 + 0xfc8) == '\0') goto LAB_0011e9d8;
              puVar17 = *(ushort **)(lVar19 + 200);
              if (((uVar12 & 0x4c) == 8) &&
                 (uVar10 = ieee80211_hdrlen(),
                 bVar2 = *(byte *)((long)puVar17 + (uVar10 & 0xffffffff) + 6),
                 *(ushort *)(lVar15 + 0x382) ==
                 (ushort)((ushort)bVar2 |
                         CONCAT11(bVar2,*(undefined1 *)((long)puVar17 + (uVar10 & 0xffffffff) + 7))
                         << 8))) goto LAB_0011e5dc;
            }
            if ((*puVar17 & 0xc) == 8 && 0x22 < (int)uVar14) {
              bVar4 = (*puVar17 & 0x8c) != 0x88;
              lVar19 = 0x21;
              if (bVar4) {
                lVar19 = 0x1f;
              }
              lVar9 = 0x20;
              if (bVar4) {
                lVar9 = 0x1e;
              }
              if (CONCAT11(*(undefined1 *)((long)puVar17 + lVar9),
                           *(undefined1 *)((long)puVar17 + lVar19)) == -0x7772) goto LAB_0011e5dc;
            }
            if (uVar13 != 3) goto LAB_0011e96c;
            uVar8 = *(undefined8 *)(lVar15 + 0x158);
            goto LAB_0011e978;
          }
        }
LAB_0011e5dc:
        _raw_spin_lock_bh(param_1[1] + 0x30c);
        pppppppuVar16 = (undefined8 *******)*param_1;
        ppppppuVar18 = pppppppuVar16[0x19];
        uVar12 = *(ushort *)ppppppuVar18;
        if (((uVar12 & 0x8c) == 0x88) &&
           (param_1[3] != 0 && ((ulong)*ppppppuVar18 & 0x100000000) == 0)) {
          ppppppuVar1 = ppppppuVar18 + 3;
          if ((uVar12 & 0x300) == 0x300) {
            ppppppuVar1 = (undefined8 ******)((long)ppppppuVar18 + 0x1e);
          }
          lVar15 = *(long *)(param_1[3] + ((ulong)*(byte *)ppppppuVar1 & 0xf) * 8 + 0xb68);
          if ((lVar15 != 0) && ((uVar12 >> 6 & 1) == 0)) {
            lVar19 = param_1[1];
            if (*(ushort *)(lVar15 + 0xc0) != 0) {
              lVar9 = __usecs_to_jiffies((ulong)*(ushort *)(lVar15 + 0xc0) << 10);
              mod_timer(lVar15 + 0x28,lVar9 + _jiffies);
              *(undefined8 *)(lVar15 + 0x68) = *(undefined8 *)(lVar15 + 0x38);
            }
            if ((*(ushort *)((long)ppppppuVar18 + 0x16) & 0xf) != 0) {
              *(byte *)(pppppppuVar16 + 0x11) = *(byte *)(pppppppuVar16 + 0x11) & 0xf8;
              skb_queue_tail(param_1[2] + 0x400,pppppppuVar16);
              ieee80211_queue_work(lVar19,param_1[2] + 0x3e0);
              goto LAB_0011e620;
            }
            cVar5 = FUN_0011bde8(lVar19,lVar15,pppppppuVar16,&local_18);
            if (cVar5 != '\0') goto LAB_0011e620;
          }
        }
        *pppppppuVar16 = &local_18;
        pppppppuVar16[1] = local_10;
        *local_10 = pppppppuVar16;
        local_8 = local_8 + 1;
        local_10 = pppppppuVar16;
LAB_0011e620:
        FUN_0011c570(param_1,&local_18);
        _raw_spin_unlock_bh(param_1[1] + 0x30c);
        return 1;
      }
      uVar8 = *(undefined8 *)(param_1[2] + 0x158);
LAB_0011e978:
      cVar5 = cfg80211_rx_spurious_frame(uVar8,puVar7 + 5,0x2080020);
      if (cVar5 != '\0') goto LAB_0011e990;
    }
LAB_0011e96c:
    iVar6 = 2;
  }
  else {
    if (((uint)*(undefined8 *)(lVar19 + 0xe88) >> 1 & 1) != 0) {
      ieee80211_scan_policy_rx(param_1[2],lVar15);
      if (((uint)*(undefined8 *)(lVar19 + 0xe88) >> 6 & 1) == 0) {
        if (((uint)*(undefined8 *)(lVar19 + 0xe88) >> 7 & 1) == 0) goto LAB_0011e990;
        iVar6 = ieee80211_scan_rx(param_1[2],lVar15);
      }
      else {
        iVar6 = ieee80211_scan_rx_internal(param_1[2],lVar15);
      }
      if (iVar6 != 0) goto LAB_0011e794;
      lVar15 = *param_1;
      goto LAB_0011e584;
    }
LAB_0011e990:
    iVar6 = 1;
  }
LAB_0011e794:
  FUN_0011ba28(param_1,iVar6);
  return 1;
}

