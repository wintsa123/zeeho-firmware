// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_rx_cb
// address: 0x14e188
// body: available
// range: 0x14e188-0x14e20b inclusive
// range: 0x14e210-0x14e223 inclusive
// range: 0x14e228-0x14e307 inclusive
// range: 0x14e310-0x14e453 inclusive
// range: 0x14e458-0x14e4eb inclusive
// range: 0x14e4f0-0x14e543 inclusive
// range: 0x14e548-0x14e59b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_rx_cb(long param_1,int *param_2,long *param_3)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ushort *puVar10;
  uint uVar11;
  long lVar12;
  
  _mcount();
  lVar9 = *param_3;
  puVar10 = *(ushort **)(lVar9 + 200);
  if (*(int *)(param_1 + 0xfc) == 0) {
    printk(&DAT_002bfc30,atbm_log,puVar10[0xb]);
    return;
  }
  if (((uint)param_2[2] >> 0x1d & 1) != 0) {
    lVar9 = ieee80211_special_queue_package(*(undefined8 *)(param_1 + 0x728),lVar9);
    *param_3 = lVar9;
    return;
  }
  lVar12 = *(long *)(param_1 + 0x730);
  switch(*(int *)(param_1 + 0x240)) {
  case 0:
  case 2:
  case 3:
  case 5:
    break;
  case 1:
    *(uint *)(lVar9 + 0x3c) = *(uint *)(lVar9 + 0x3c) | 0x2000;
  case 6:
    bVar1 = *(byte *)(lVar9 + 0x88);
    uVar5 = *(undefined8 *)(param_1 + 0x738);
    if ((bVar1 & 7) == 2) goto LAB_0014e458;
    lVar12 = sp_el0;
    if ((*(uint *)(lVar12 + 0x10) & 0xff00) == 0) {
      *(byte *)(lVar9 + 0x88) = bVar1 & 0xf8;
      *(int *)(lVar12 + 0x10) = *(int *)(lVar12 + 0x10) + 0x200;
      ieee80211_rx(uVar5,lVar9);
      __local_bh_enable_ip(0x14e258,0x200);
      *param_3 = 0;
      return;
    }
    goto LAB_0014e3f8;
  case 4:
    goto switchD_0014e220_caseD_4;
  default:
    printk(&DAT_002bfca8,atbm_log);
    return;
  }
  if ((*puVar10 & 0xfc) == 0xa4) {
    if (*(int *)(param_1 + 0x240) != 5) {
      return;
    }
    iVar4 = memcmp((void *)(*(long *)(param_1 + 0x728) + 0x130),puVar10 + 2,6);
    if (iVar4 != 0) {
      return;
    }
    __rcu_read_lock();
    lVar8 = ieee80211_find_sta(*(undefined8 *)(param_1 + 0x728),puVar10 + 5);
    if (lVar8 == 0) {
      __rcu_read_unlock();
      return;
    }
    uVar11 = *(uint *)(lVar8 + 0xb8);
    uVar6 = 1L << ((ulong)uVar11 & 0x3f);
    __rcu_read_unlock();
    if (uVar11 == 0) {
      return;
    }
    lVar8 = lVar12 + 8;
    *(uint *)(param_1 + 0x66c) = *(uint *)(param_1 + 0x66c) | (uint)uVar6;
    do {
      lVar7 = atbm_queue_get_num_queued(param_1,lVar8,uVar6 & 0xffffffff);
      if (lVar7 != 0) {
        atbm_bh_wakeup(lVar12);
        return;
      }
      lVar8 = lVar8 + 0x130;
    } while (lVar12 + 0x4c8 != lVar8);
  }
switchD_0014e220_caseD_4:
  if (*param_2 == 0) {
    uVar11 = param_2[2];
    if ((uVar11 & 7) != 0) {
LAB_0014e2c4:
      if ((*puVar10 >> 0xe & 1) != 0) {
        *(uint *)(lVar9 + 0x3c) = *(uint *)(lVar9 + 0x3c) | 2;
        uVar11 = param_2[2];
      }
      iVar4 = *param_2;
      if (((uVar11 >> 0x13 & 1) != 0) && (iVar4 == 0)) {
        uVar6 = ieee80211_hdrlen(*puVar10);
        if ((uVar11 & 7) == 2) {
          lVar8 = 0xc;
        }
        else {
          if ((uVar11 & 7) != 3) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0x14e308);
            (*pcVar2)();
          }
          lVar8 = 8;
        }
        if ((ulong)*(uint *)(lVar9 + 0x78) < (uVar6 & 0xffffffff) + 8 + lVar8) {
          printk(&DAT_002bfc68,atbm_log);
          return;
        }
        skb_trim(lVar9,*(uint *)(lVar9 + 0x78) - (int)lVar8);
        memmove((void *)((long)*(void **)(lVar9 + 200) + 8),*(void **)(lVar9 + 200),
                uVar6 & 0xffffffff);
        skb_pull(lVar9,8);
        *(uint *)(lVar9 + 0x3c) = *(uint *)(lVar9 + 0x3c) | 0x10002;
        iVar4 = *param_2;
      }
      goto LAB_0014e36c;
    }
  }
  else {
    lVar8 = sta_info_get_rx(*(long *)(param_1 + 0x728) + -0xc70,puVar10 + 5);
    if (((lVar8 != 0) && (((uint)*(undefined8 *)(lVar8 + 0xb0) >> 8 & 1) != 0)) &&
       (cVar3 = atbm_ieee80211_is_robust_mgmt_frame(lVar9), cVar3 != '\0')) {
      return;
    }
    if (*param_2 == 5) {
      *(uint *)(lVar9 + 0x3c) = *(uint *)(lVar9 + 0x3c) | 1;
    }
    else {
      *(uint *)(lVar9 + 0x3c) = *(uint *)(lVar9 + 0x3c) | 0x4000;
      if (*(int *)(param_1 + 0x240) != 5) {
        return;
      }
    }
    uVar11 = param_2[2];
    if ((uVar11 & 7) != 0) goto LAB_0014e2c4;
    iVar4 = *param_2;
LAB_0014e36c:
    if (iVar4 == 5) {
      *(uint *)(lVar9 + 0x3c) = *(uint *)(lVar9 + 0x3c) | 0x10;
    }
  }
  if (((*puVar10 & 0xfc) - 0xb0 & 0xffef) == 0) {
    atbm_pm_stay_awake(lVar12 + 0x630,0x4e2);
  }
  bVar1 = *(byte *)(lVar9 + 0x88);
  uVar5 = *(undefined8 *)(param_1 + 0x738);
  if ((bVar1 & 7) == 2) {
LAB_0014e458:
    ieee80211_rx_irqsafe(uVar5,lVar9);
    *param_3 = 0;
  }
  else {
    lVar12 = sp_el0;
    if ((*(uint *)(lVar12 + 0x10) & 0xff00) == 0) {
      *(byte *)(lVar9 + 0x88) = bVar1 & 0xf8;
      *(int *)(lVar12 + 0x10) = *(int *)(lVar12 + 0x10) + 0x200;
      ieee80211_rx(uVar5,lVar9);
      __local_bh_enable_ip(0x14e3c8,0x200);
      *param_3 = 0;
    }
    else {
LAB_0014e3f8:
      *(byte *)(lVar9 + 0x88) = bVar1 & 0xf8;
      ieee80211_rx(uVar5,lVar9);
      *param_3 = 0;
    }
  }
  return;
}

