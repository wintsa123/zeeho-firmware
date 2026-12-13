// 功能：功能未能确认；可见对 _mcount、ieee80211_data_to_8023_exthdr 的调用。
// rea decompile_all
// name: ieee80211_atbm_amsdu_to_8023s
// address: 0x127338
// body: available
// range: 0x127338-0x1275b3 inclusive
// range: 0x1275b8-0x12761b inclusive
// range: 0x127620-0x12764f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ieee80211_atbm_amsdu_to_8023s
               (undefined8 *param_1,long *param_2,undefined8 param_3,undefined4 param_4,int param_5,
               char param_6)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  long *plVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  short sVar10;
  short sVar11;
  byte bVar12;
  int iVar13;
  short sVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  void *__dest;
  short *psVar19;
  long *plVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined2 uStack_10;
  undefined2 local_e;
  undefined2 local_8;
  undefined2 uStack_6;
  
  _mcount();
  if (param_6 == '\0') {
    puVar21 = (undefined4 *)param_1[0x19];
  }
  else {
    iVar15 = ieee80211_data_to_8023_exthdr(param_1,0,param_3,param_4);
    if ((iVar15 != 0) ||
       (puVar21 = (undefined4 *)skb_pull(param_1,0xe), puVar21 == (undefined4 *)0x0)) {
LAB_00127590:
      consume_skb(param_1);
      return;
    }
  }
  if (param_1 != (undefined8 *)0x0) {
    uVar3 = param_5 + 3U & 0xfffffffc;
    iVar15 = uVar3 + 0x10;
    do {
      sVar10 = *(short *)(puVar21 + 3);
      uVar7 = *(uint *)(param_1 + 0xf);
      bVar12 = (byte)((ushort)sVar10 >> 8);
      uVar9 = *(undefined4 *)((long)puVar21 + 2);
      uVar8 = puVar21[2];
      uVar1 = sVar10 << 8;
      uStack_10 = (undefined2)*puVar21;
      local_8 = (undefined2)*(undefined4 *)((long)puVar21 + 6);
      local_e = (undefined2)uVar9;
      uVar22 = (uint)bVar12 | (uint)uVar1;
      uVar2 = uVar22 + 0xe;
      uStack_6 = (undefined2)uVar8;
      if (uVar7 < uVar2) {
LAB_0012754c:
        plVar20 = (long *)*param_2;
        if (param_2 != plVar20 && plVar20 != (long *)0x0) {
          do {
            *(int *)(param_2 + 2) = (int)param_2[2] + -1;
            lVar4 = *plVar20;
            plVar6 = (long *)plVar20[1];
            *plVar20 = 0;
            plVar20[1] = 0;
            *(long **)(lVar4 + 8) = plVar6;
            *plVar6 = lVar4;
            kfree_skb(plVar20);
            plVar20 = (long *)*param_2;
          } while (plVar20 != (long *)0x0 && param_2 != plVar20);
        }
        goto LAB_00127590;
      }
      skb_pull(param_1,0xe);
      puVar18 = param_1;
      if ((-uVar2 & 3) + uVar2 < uVar7) {
        puVar18 = (undefined8 *)__netdev_alloc_skb(0,uVar3 + 2 + uVar2,0x2080020);
        if (puVar18 != (undefined8 *)0x0) {
          puVar18[0x19] = puVar18[0x19] + (long)iVar15;
          *(int *)(puVar18 + 0x17) = *(int *)(puVar18 + 0x17) + iVar15;
          __dest = (void *)skb_put(puVar18,uVar22);
          memcpy(__dest,(void *)param_1[0x19],(ulong)(ushort)(bVar12 | uVar1));
          puVar21 = (undefined4 *)skb_pull(param_1,((uint)bVar12 | (uint)uVar1) + (-uVar2 & 3));
          if (puVar21 != (undefined4 *)0x0) goto LAB_001273a8;
          consume_skb(puVar18);
        }
        goto LAB_0012754c;
      }
LAB_001273a8:
      sVar14 = _DAT_002d25dc;
      iVar13 = _rfc1042_header;
      piVar5 = (int *)puVar18[0x19];
      *(short *)((long)puVar18 + 0xb4) = (short)piVar5 - (short)puVar18[0x18];
      puVar18[4] = param_1[4];
      *(undefined4 *)(puVar18 + 0x12) = *(undefined4 *)(param_1 + 0x12);
      sVar11 = CONCAT11(*(undefined1 *)((long)piVar5 + 6),*(undefined1 *)((long)piVar5 + 7));
      if (((*piVar5 == iVar13 && sVar14 == (short)piVar5[1]) &&
          (sVar11 != -0x7f0d && sVar11 != -0x7ec9)) ||
         (*piVar5 == _bridge_tunnel_header && _DAT_002d2804 == (short)piVar5[1])) {
        skb_pull(puVar18,6);
        puVar16 = (undefined4 *)skb_push(puVar18,6);
        *puVar16 = CONCAT22(uStack_6,local_8);
        *(undefined4 *)((long)puVar16 + 2) = uVar8;
        puVar16 = (undefined4 *)skb_push(puVar18,6);
        *puVar16 = CONCAT22(local_e,uStack_10);
        *(undefined4 *)((long)puVar16 + 2) = uVar9;
      }
      else {
        psVar19 = (short *)skb_push(puVar18,2);
        *psVar19 = sVar10;
        puVar16 = (undefined4 *)skb_push(puVar18,6);
        *puVar16 = CONCAT22(uStack_6,local_8);
        *(undefined4 *)((long)puVar16 + 2) = uVar8;
        puVar16 = (undefined4 *)skb_push(puVar18,6);
        *puVar16 = CONCAT22(local_e,uStack_10);
        *(undefined4 *)((long)puVar16 + 2) = uVar9;
      }
      puVar17 = (undefined8 *)param_2[1];
      *puVar18 = param_2;
      puVar18[1] = puVar17;
      *puVar17 = puVar18;
      param_2[1] = (long)puVar18;
      *(int *)(param_2 + 2) = (int)param_2[2] + 1;
    } while (puVar18 != param_1);
  }
  return;
}

