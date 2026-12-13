// 功能：功能未能确认；可见对 _mcount、skb_copy 的调用。
// rea decompile_all
// name: FUN_0011c038
// address: 0x11c038
// body: available
// range: 0x11c038-0x11c18b inclusive
// range: 0x11c190-0x11c3ab inclusive
// range: 0x11c3b0-0x11c523 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011c038(long param_1,long param_2)

{
  undefined4 uVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  char cVar8;
  short sVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  ulong *puVar16;
  ulong *puVar15;
  long lVar17;
  long lVar18;
  undefined1 uVar19;
  ulong uVar20;
  long lVar21;
  undefined8 uVar22;
  ulong *puVar23;
  
  _mcount();
  uVar22 = *(undefined8 *)(param_2 + 0x158);
  if ((((*(int *)(param_2 + 0xc70) - 3U < 2) && ((*(uint *)(param_2 + 0x168) >> 3 & 1) == 0)) &&
      ((*(uint *)(param_1 + 0x40) >> 1 & 1) != 0)) &&
     ((*(int *)(param_2 + 0xc70) != 4 || (*(long *)(param_2 + 0x490) == 0)))) {
    if ((**(uint **)(param_1 + 200) & 1) != 0) {
      lVar21 = skb_copy(param_1,0x2080020);
      if (lVar21 == 0) {
        iVar13 = net_ratelimit();
        if (iVar13 != 0) {
          printk(&DAT_002b8350,atbm_log,uVar22);
        }
        goto LAB_0011c078;
      }
      if (param_1 == 0) goto LAB_0011c0e8;
      goto LAB_0011c084;
    }
    lVar21 = sta_info_get(param_2);
    if (lVar21 == 0) goto LAB_0011c078;
  }
  else {
LAB_0011c078:
    if (param_1 == 0) {
      return;
    }
    lVar21 = 0;
LAB_0011c084:
    sVar9 = eth_type_trans(param_1,uVar22);
    *(short *)(param_1 + 0xb0) = sVar9;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
    uVar19 = 1;
    if (*(int *)(param_2 + 0xc70) == 2 && sVar9 == -0x7178) goto LAB_0011c378;
    cVar8 = ieee80211_dhcp_running(param_2);
    if (cVar8 == '\0') {
      if ((((uint)*(undefined8 *)(param_2 + 0x170) >> 2 & 1) != 0) &&
         (uVar12 = *(uint *)(param_1 + 0x78), *(short *)(param_1 + 0xb0) == 8)) {
LAB_0011c1ac:
        uVar5 = uVar12 - *(int *)(param_1 + 0x7c);
        if ((uVar5 < 0x14) &&
           ((uVar12 < 0x14 || (lVar18 = __pskb_pull_tail(param_1,0x14 - uVar5), lVar18 == 0)))) {
          printk(&DAT_002b8380,atbm_log);
        }
        else {
          puVar23 = *(ulong **)(param_1 + 200);
          if (*(char *)((long)puVar23 + 9) == '\x06') {
            bVar2 = (byte)*puVar23;
            uVar5 = bVar2 & 0xf;
            if (((4 < uVar5) && ((bVar2 & 0xf0) == 0x40)) &&
               (uVar4 = uVar5 * 4, (int)uVar4 <= (int)uVar12)) {
              uVar6 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
              uVar10 = uVar5;
              if (uVar6 < uVar4) {
                if ((*(uint *)(param_1 + 0x78) < uVar4) ||
                   (lVar18 = __pskb_pull_tail(param_1,uVar4 - uVar6), lVar18 == 0)) {
                  printk(&DAT_002b83a8,atbm_log);
                  goto LAB_0011c0dc;
                }
                bVar2 = (byte)*puVar23;
                uVar10 = bVar2 & 0xf;
              }
              uVar20 = *puVar23 + puVar23[1] + (ulong)CARRY8(*puVar23,puVar23[1]);
              puVar16 = puVar23 + 2;
              do {
                puVar15 = (ulong *)((long)puVar16 + 4);
                uVar20 = uVar20 + (uint)*puVar16;
                puVar16 = puVar15;
              } while (puVar15 != (ulong *)((long)puVar23 + ((ulong)(uVar10 - 5) + 5) * 4));
              uVar10 = (uint)(uVar20 + (uVar20 >> 0x20 | uVar20 << 0x20) >> 0x20);
              if ((uVar10 >> 0x10 | uVar10 << 0x10) + uVar10 >> 0x10 == 0xffff) {
                uVar3 = *(ushort *)((long)puVar23 + 2);
                if ((int)uVar12 < (int)((uint)(byte)(uVar3 >> 8) | (uVar3 & 0xff) << 8)) {
                  printk(&DAT_002b83e0,atbm_log);
                }
                else {
                  uVar10 = uVar4 + 0x14;
                  uVar6 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
                  if (uVar6 < uVar10) {
                    if ((*(uint *)(param_1 + 0x78) < uVar10) ||
                       (lVar18 = __pskb_pull_tail(param_1,uVar10 - uVar6), lVar18 == 0)) {
                      printk(&DAT_002b83f8,atbm_log);
                      goto LAB_0011c0dc;
                    }
                    uVar3 = *(ushort *)((long)puVar23 + 2);
                    bVar2 = (byte)*puVar23;
                  }
                  lVar18 = *(long *)(param_1 + 200) + ((ulong)bVar2 & 0xf) * 4;
                  if ((ulong)(long)(int)uVar12 < (long)(int)uVar4 + 0x14U) {
                    printk(&DAT_002b8410,atbm_log);
                  }
                  else {
                    uVar12 = (uint)(*(byte *)(lVar18 + 0xc) >> 4);
                    if (4 < uVar12) {
                      uVar12 = uVar4 + uVar12 * 4;
                      uVar10 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
                      if (uVar10 < uVar12) {
                        if ((*(uint *)(param_1 + 0x78) < uVar12) ||
                           (lVar17 = __pskb_pull_tail(param_1,uVar12 - uVar10), lVar17 == 0))
                        goto LAB_0011c0dc;
                        bVar2 = (byte)*puVar23;
                      }
                      bVar7 = (byte)(uVar3 >> 8);
                      uVar12 = (uint)bVar7 | (uint)(ushort)(uVar3 << 8);
                      uVar1 = *(undefined4 *)((long)puVar23 + 0xc);
                      uVar20 = puVar23[2];
                      uVar11 = skb_checksum(param_1,uVar4,uVar12 + uVar5 * -4,0);
                      uVar12 = csum_tcpudp_nofold(uVar1,(int)uVar20,uVar12 + (bVar2 & 0xf) * -4,6,
                                                  uVar11);
                      if ((uVar12 >> 0x10 | uVar12 << 0x10) + uVar12 >> 0x10 == 0xffff) {
                        *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc | 1;
                      }
                      else {
                        printk(&DAT_002b8428,atbm_log,*(undefined4 *)(param_1 + 0x78),
                               (byte)*puVar23 & 0xf,(ushort)bVar7 | uVar3 << 8,
                               *(byte *)(lVar18 + 0xc) >> 4);
                      }
                      ieee80211_sdata_napi_sched(param_2,param_1);
                      param_1 = lVar21;
                      goto LAB_0011c0e4;
                    }
                  }
                }
              }
              else {
                printk(&DAT_002b83c8,atbm_log);
              }
            }
          }
        }
      }
    }
    else if (*(short *)(param_1 + 0xb0) == 8) {
      pbVar14 = *(byte **)(param_1 + 200);
      if (pbVar14[9] == 0x11) {
        iVar13 = (*pbVar14 & 0xf) << 2;
        uVar3 = *(ushort *)(pbVar14 + iVar13) >> 8 | *(ushort *)(pbVar14 + iVar13) << 8;
        if (uVar3 == 0x43) {
          if ((ushort)(*(ushort *)(pbVar14 + (long)iVar13 + 2) >> 8 |
                      *(ushort *)(pbVar14 + (long)iVar13 + 2) << 8) == 0x44) {
            uVar19 = 2;
            goto LAB_0011c378;
          }
        }
        else if ((uVar3 == 0x44) &&
                ((ushort)(*(ushort *)(pbVar14 + (long)iVar13 + 2) >> 8 |
                         *(ushort *)(pbVar14 + (long)iVar13 + 2) << 8) == 0x43)) {
          uVar19 = 2;
LAB_0011c378:
          *(undefined1 *)(param_1 + 0x28) = uVar19;
          skb_queue_tail(param_2 + 0x418,param_1);
          ieee80211_queue_work(*(undefined8 *)(param_2 + 0x160),param_2 + 0x3e0);
          param_1 = lVar21;
          goto LAB_0011c0e4;
        }
      }
      uVar12 = *(uint *)(param_1 + 0x78);
      if (((uint)*(undefined8 *)(param_2 + 0x170) >> 2 & 1) != 0) goto LAB_0011c1ac;
    }
LAB_0011c0dc:
    netif_rx(param_1);
    param_1 = lVar21;
  }
LAB_0011c0e4:
  lVar21 = param_1;
  if (param_1 == 0) {
    return;
  }
LAB_0011c0e8:
  *(undefined2 *)(lVar21 + 0xb0) = 0x100;
  sVar9 = (short)*(undefined8 *)(lVar21 + 200) - (short)*(undefined8 *)(lVar21 + 0xc0);
  *(short *)(lVar21 + 0xb4) = sVar9;
  *(short *)(lVar21 + 0xb6) = sVar9;
  dev_queue_xmit(lVar21);
  return;
}

