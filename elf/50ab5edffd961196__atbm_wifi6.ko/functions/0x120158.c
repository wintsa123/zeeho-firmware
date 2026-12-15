// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock 的调用。
// rea decompile_all
// name: FUN_00120158
// address: 0x120158
// body: available
// range: 0x120158-0x120263 inclusive
// range: 0x120268-0x1202fb inclusive
// range: 0x120300-0x12034b inclusive
// range: 0x120350-0x120373 inclusive
// range: 0x120378-0x12045b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00120158(long param_1,long *param_2,long param_3,undefined1 param_4)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  
  _mcount();
  uVar2 = *(uint *)(param_2 + 5);
  uVar1 = uVar2 & 0xffffbfff;
  if (param_3 == 0) {
    *(uint *)(param_2 + 5) = uVar1;
    goto LAB_00120220;
  }
  uVar9 = uVar1 | 0x800;
  *(uint *)(param_2 + 5) = uVar9;
  param_2[10] = param_3 + 0x1000;
  if (((uVar2 >> 8 & 1) != 0) &&
     (((*(char *)(param_3 + 0x1012) != '\0' || (*(char *)(param_3 + 0x1038) != '\0')) &&
      (ampdu != 0)))) {
    uVar2 = *(uint *)(param_2 + 0x12);
    lVar13 = param_3 + ((long)(int)(uVar2 & 7) + 0x182) * 8;
    lVar5 = *(long *)(lVar13 + 8);
    if (lVar5 != 0) {
      if (((uint)*(undefined8 *)(lVar5 + 0x70) >> 2 & 1) != 0) {
        *(uint *)(param_2 + 5) = uVar1 | 0x840;
        goto LAB_001201f4;
      }
      lVar5 = param_3 + 0x80;
      _raw_spin_lock(lVar5);
      lVar13 = *(long *)(lVar13 + 8);
      if (lVar13 != 0) {
        if (((uint)*(undefined8 *)(lVar13 + 0x70) >> 2 & 1) == 0) {
          param_2[9] = *(long *)(param_3 + 0x20) + 0xc70;
          *(uint *)(param_2 + 5) = *(uint *)(param_2 + 5) | 0x4000;
          puVar8 = *(undefined8 **)(lVar13 + 0x60);
          *param_2 = lVar13 + 0x58;
          param_2[1] = (long)puVar8;
          *puVar8 = param_2;
          *(long **)(lVar13 + 0x60) = param_2;
          *(int *)(lVar13 + 0x68) = *(int *)(lVar13 + 0x68) + 1;
          _raw_spin_unlock(lVar5);
          return '\x01';
        }
        *(uint *)(param_2 + 5) = *(uint *)(param_2 + 5) | 0x40;
      }
      _raw_spin_unlock(lVar5);
      uVar9 = *(uint *)(param_2 + 5);
    }
    if ((uVar9 >> 6 & 1) == 0) {
      ieee80211_start_tx_ba_session(param_2[10],uVar2 & 7,0);
    }
  }
LAB_001201f4:
  lVar13 = *(long *)(param_1 + 0x160);
  if (((((uint)*(undefined8 *)(param_3 + 0xb0) >> 2 & 1) != 0) ||
      (((uint)*(undefined8 *)(param_3 + 0xb0) >> 10 & 1) != 0)) &&
     ((*(uint *)(param_2 + 5) >> 0x11 & 1) == 0)) {
    uVar3 = *(ushort *)((long)param_2 + 0x84);
    if (0x1ff < *(int *)(lVar13 + 0x141c)) {
      __rcu_read_lock();
      iVar11 = 0;
      for (plVar12 = *(long **)(lVar13 + 0x348); (long *)(lVar13 + 0x348) != plVar12;
          plVar12 = (long *)*plVar12) {
        lVar5 = (long)(plVar12 + 0x20);
        do {
          lVar10 = lVar5 + -0x18;
          lVar6 = skb_dequeue(lVar5);
          iVar11 = iVar11 + *(int *)(lVar5 + 0x10);
          if (lVar6 != 0) {
            consume_skb();
            break;
          }
          lVar5 = lVar10;
        } while ((long *)lVar10 != plVar12 + 0x14);
      }
      __rcu_read_unlock();
      *(int *)(lVar13 + 0x141c) = iVar11;
    }
    lVar5 = (long)(int)(uint)uVar3 * 0x18;
    if (*(uint *)(param_3 + lVar5 + 200) < 0x40) {
      lVar5 = param_3 + lVar5 + 0xb8;
      *(int *)(lVar13 + 0x141c) = *(int *)(lVar13 + 0x141c) + 1;
    }
    else {
      lVar5 = param_3 + lVar5 + 0xb8;
      skb_dequeue(lVar5);
      consume_skb();
    }
    param_2[9] = param_1 + 0xc70;
    param_2[6] = _jiffies;
    *(uint *)(param_2 + 5) = *(uint *)(param_2 + 5) | 0x4000;
    skb_queue_tail(lVar5,param_2);
    if (*(long *)(lVar13 + 0xbc0) == 0) {
      uVar7 = round_jiffies(_jiffies + 1000);
      mod_timer(lVar13 + 3000,uVar7);
      *(undefined8 *)(lVar13 + 0xbf8) = *(undefined8 *)(lVar13 + 0xbc8);
    }
    sta_info_recalc_tim(param_3);
    return '\x01';
  }
  cVar4 = ieee80211_tx_h_twt_buf(param_1,param_3,param_2);
  if (cVar4 != '\0') {
    printk(&DAT_002b8600,atbm_log,param_3 + 0x1008);
    return cVar4;
  }
LAB_00120220:
  cVar4 = FUN_0011fb80(param_1,param_2,param_3,param_4);
  return cVar4;
}

