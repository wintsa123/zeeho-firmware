// 功能：功能未能确认；可见对 _mcount、set_bit 的调用。
// rea decompile_all
// name: FUN_001039d8
// address: 0x1039d8
// body: available
// range: 0x1039d8-0x103aab inclusive
// range: 0x103ab0-0x103e13 inclusive
// range: 0x103e18-0x103eb3 inclusive
// range: 0x103eb8-0x103f2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001039d8(long param_1,int param_2,byte param_3,int param_4)

{
  long ******pppppplVar1;
  undefined4 uVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long *******ppppppplVar11;
  long lVar12;
  undefined2 *puVar13;
  ushort uVar14;
  int iVar15;
  undefined2 uVar16;
  long *******ppppppplVar17;
  code *pcVar18;
  long ******pppppplVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  long *plVar24;
  long *******local_30;
  long *******local_28;
  int local_20;
  long *******local_18;
  long *******local_10;
  int local_8;
  undefined2 local_4;
  undefined2 local_2;
  
  plVar24 = (long *)(param_1 + 0xb8);
  _mcount();
  uVar21 = 0;
  lVar9 = *(long *)(param_1 + 0x20);
  uVar23 = 0;
  bVar6 = false;
  lVar22 = *(long *)(lVar9 + 0x160);
  set_bit(0xf,param_1 + 0xb0);
  local_20 = 0;
  local_30 = (long *******)&local_30;
  local_28 = (long *******)&local_30;
  do {
    if ((param_3 >> (uVar23 & 0x3f) & 1) == 0) {
      uVar10 = FUN_00102c38(uVar23);
      if (!bVar6) {
        uVar21 = uVar10 & *(ulong *)(param_1 + 0x178);
        if (uVar21 == 0) {
          if (0 < param_2) {
            do {
              ppppppplVar11 = (long *******)skb_dequeue(plVar24 + 0xc);
              if (ppppppplVar11 == (long *******)0x0) {
                ppppppplVar11 = (long *******)skb_dequeue(plVar24);
                if (ppppppplVar11 == (long *******)0x0) break;
                *(int *)(lVar22 + 0x141c) = *(int *)(lVar22 + 0x141c) + -1;
              }
              bVar6 = true;
              param_2 = param_2 + -1;
              *ppppppplVar11 = (long ******)&local_30;
              ppppppplVar11[1] = (long ******)local_28;
              *local_28 = (long ******)ppppppplVar11;
              local_20 = local_20 + 1;
              local_28 = ppppppplVar11;
            } while (param_2 != 0);
          }
        }
        else {
          bVar6 = true;
        }
        if ((param_4 == 0) && (uVar7 = __sw_hweight16(uVar21 & 0xffffffff), 1 < uVar7)) {
          uVar20 = (uint)uVar21;
          uVar7 = (uVar20 & 0xaaaaaaaa) >> 1 | (uVar20 & 0x55555555) << 1;
          uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
          uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
          uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
          bVar5 = true;
          uVar7 = (uint)LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
          if (uVar20 == 0) {
            uVar7 = 0xffffffff;
          }
          uVar21 = 1L << ((ulong)uVar7 & 0x3f);
          goto joined_r0x00103b60;
        }
      }
      if (((long *)plVar24[0xc] != plVar24 + 0xc) || (plVar24 != (long *)*plVar24)) {
        bVar5 = true;
        goto joined_r0x00103b60;
      }
    }
    uVar7 = (int)uVar23 + 1;
    uVar23 = (ulong)uVar7;
    plVar24 = plVar24 + 3;
  } while (uVar7 != 4);
  bVar5 = false;
joined_r0x00103b60:
  if (bVar6) {
    if ((uVar21 == 0) ||
       (pcVar18 = *(code **)(*(long *)(lVar22 + 0x100) + 0x1a8), pcVar18 == (code *)0x0)) {
      local_4 = 0;
      uVar14 = 0;
      local_2 = 0;
      local_8 = 0;
      iVar15 = 0;
      local_18 = (long *******)&local_18;
      local_10 = (long *******)&local_18;
      if (local_30 != (long *******)0x0 && &local_30 != (long ********)local_30) {
        do {
          ppppppplVar11 = local_30;
          iVar15 = iVar15 + 1;
          pppppplVar19 = *local_30;
          pppppplVar1 = local_30[1];
          local_30[1] = (long ******)0x0;
          ppppppplVar17 = local_30 + 5;
          *local_30 = (long ******)0x0;
          pppppplVar19[1] = (long *****)pppppplVar1;
          *pppppplVar1 = (long *****)pppppplVar19;
          uVar7 = *(uint *)(local_30 + 5);
          *(uint *)(local_30 + 5) = uVar7 | 0x20000;
          if ((uVar7 >> 10 & 1) == 0) {
            pppppplVar19 = local_30[0x19];
            if ((bVar5) || ((long ********)local_30 != &local_30)) {
              uVar4 = *(ushort *)pppppplVar19 | 0x2000;
              *(ushort *)pppppplVar19 = uVar4;
            }
            else {
              uVar4 = *(ushort *)pppppplVar19 & 0xdfff;
              *(ushort *)pppppplVar19 = uVar4;
            }
            if (((uVar4 & 0x8c) == 0x88) || ((uVar4 & 0xfc) == 200)) {
              pppppplVar1 = pppppplVar19 + 3;
              if ((uVar4 & 0x300) == 0x300) {
                pppppplVar1 = (long ******)((long)pppppplVar19 + 0x1e);
              }
              if (param_4 == 1 && pppppplVar1 != (long ******)0x0) {
                if ((long ********)local_30 != &local_30) goto LAB_00103e98;
                bVar3 = *(byte *)pppppplVar1 | 0x10;
                *(byte *)pppppplVar1 = bVar3;
              }
              else {
                if (pppppplVar1 == (long ******)0x0) goto LAB_00103e54;
LAB_00103e98:
                bVar3 = *(byte *)pppppplVar1;
              }
              uVar14 = uVar14 | (ushort)(1L << (bVar3 & 0xf));
              uVar7 = *(uint *)ppppppplVar17;
            }
            else {
LAB_00103e54:
              uVar14 = uVar14 | 1;
              uVar7 = *(uint *)ppppppplVar17;
            }
          }
          else {
            if ((bVar5) || ((long ********)local_30 != &local_30)) {
              uVar7 = uVar7 | 0x21000;
              *(uint *)ppppppplVar17 = uVar7;
            }
            else {
              uVar7 = uVar7 & 0xffffefff | 0x20000;
              *(uint *)ppppppplVar17 = uVar7;
            }
            if ((uVar7 >> 8 & 1) == 0) {
              uVar14 = uVar14 | 1;
            }
            else {
              if (param_4 == 1) {
                uVar20 = uVar7 | 0x8000;
                if ((long ********)local_30 != &local_30) {
                  uVar20 = uVar7;
                }
                uVar7 = uVar20;
              }
              uVar14 = uVar14 | (ushort)(1L << (*(uint *)(local_30 + 0x12) & 7));
            }
          }
          *(uint *)ppppppplVar17 = uVar7 | 0x10000001;
          *local_30 = (long ******)&local_18;
          local_30[1] = (long ******)local_10;
          local_20 = local_20 + -1;
          *local_10 = (long ******)local_30;
          local_8 = local_8 + 1;
          local_10 = ppppppplVar11;
        } while (&local_30 != (long ********)local_30 && local_30 != (long *******)0x0);
      }
      pcVar18 = *(code **)(*(long *)(lVar22 + 0x100) + 0x1a0);
      if (pcVar18 != (code *)0x0) {
        (*pcVar18)(lVar22,param_1 + 0x1000,uVar14,iVar15,param_4);
      }
      ieee80211_add_pending_skbs(lVar22,&local_18);
      sta_info_recalc_tim(param_1);
      return;
    }
    (*pcVar18)(lVar22,param_1 + 0x1000,uVar21 & 0xffffffff,param_2,param_4);
  }
  else {
    uVar7 = ~(uint)param_3;
    lVar22 = *(long *)(lVar9 + 0x160);
    uVar20 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
    uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
    uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
    uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
    uVar21 = *(ulong *)(param_1 + 0xb0) >> 6;
    iVar15 = (int)LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
    if (uVar7 == 0) {
      iVar15 = -1;
    }
    bVar6 = (uVar21 & 1) != 0;
    iVar8 = 0x18;
    if (bVar6) {
      iVar8 = 0x1a;
    }
    uVar16 = 0x248;
    if (bVar6) {
      uVar16 = 0x2c8;
    }
    uVar7 = iVar15 * -2 + 7;
    lVar12 = __netdev_alloc_skb(0,iVar8 + *(int *)(lVar22 + 0x5c),0x2080020);
    if (lVar12 != 0) {
      iVar15 = *(int *)(lVar22 + 0x5c);
      *(long *)(lVar12 + 200) = *(long *)(lVar12 + 200) + (long)iVar15;
      *(int *)(lVar12 + 0xb8) = *(int *)(lVar12 + 0xb8) + iVar15;
      puVar13 = (undefined2 *)skb_put(lVar12,iVar8);
      *puVar13 = uVar16;
      puVar13[1] = 0;
      *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(param_1 + 0x1008);
      uVar2 = *(undefined4 *)(&ieee802_1d_to_ac + (long)(int)uVar7 * 2);
      *(undefined4 *)(puVar13 + 3) = *(undefined4 *)(param_1 + 0x100a);
      *(undefined4 *)(puVar13 + 5) = *(undefined4 *)(lVar9 + 0xda0);
      *(undefined4 *)(puVar13 + 6) = *(undefined4 *)(lVar9 + 0xda2);
      *(undefined4 *)(puVar13 + 8) = *(undefined4 *)(lVar9 + 0xda0);
      *(undefined4 *)(puVar13 + 9) = *(undefined4 *)(lVar9 + 0xda2);
      *(short *)(lVar12 + 0x84) = (short)uVar2;
      *(uint *)(lVar12 + 0x90) = uVar7;
      if ((uVar21 & 1) != 0) {
        uVar14 = (ushort)uVar7;
        if (param_4 == 1) {
          uVar14 = uVar14 | 0x10;
        }
        puVar13[0xc] = uVar14;
      }
      *(uint *)(lVar12 + 0x28) = *(uint *)(lVar12 + 0x28) | 0x10020001;
      pcVar18 = *(code **)(*(long *)(lVar22 + 0x100) + 0x1a0);
      if (pcVar18 != (code *)0x0) {
        (*pcVar18)(lVar22,param_1 + 0x1000,1L << ((ulong)uVar7 & 0x3f),1,param_4,0);
      }
      ieee80211_xmit(lVar9,lVar12);
      return;
    }
  }
  return;
}

