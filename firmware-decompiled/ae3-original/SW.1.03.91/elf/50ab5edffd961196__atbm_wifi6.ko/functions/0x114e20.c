// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00114e20
// address: 0x114e20
// body: available
// range: 0x114e20-0x114efb inclusive
// range: 0x114f00-0x114f73 inclusive
// range: 0x114f78-0x114fcb inclusive
// range: 0x114fd0-0x11503b inclusive
// range: 0x115040-0x11506b inclusive
// range: 0x115070-0x115153 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114e20(long param_1)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  _mcount();
  if (((*(ulong *)(param_1 + -0x270) & 1) != 0) &&
     (lVar7 = *(long *)(param_1 + -0x280), *(long *)(lVar7 + 0xe88) == 0)) {
    if (*(char *)(lVar7 + 0x281) != '\0') {
      printk("going to suspend\n");
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11503c);
      (*pcVar3)();
    }
    lVar8 = param_1 + -0x3e0;
    while (lVar5 = skb_dequeue(param_1 + 0x20), lVar5 != 0) {
      bVar1 = *(byte *)(lVar5 + 0x88) & 7;
      if (bVar1 == 2) {
        ieee80211_sdata_csa_completed_notify(lVar8);
      }
      else if (bVar1 == 4) {
        iVar2 = *(int *)(lVar5 + 0x78);
        lVar9 = *(long *)(lVar5 + 200);
        mutex_lock(lVar7 + 0x310);
        lVar6 = sta_info_get_bss(lVar8,lVar9 + 10);
        if (lVar6 != 0) {
          cVar4 = *(char *)(lVar9 + 0x18);
          if (cVar4 == '\x03') {
            cVar4 = *(char *)(lVar9 + 0x19);
            if (cVar4 == '\x01') {
              ieee80211_process_addba_resp(lVar7,lVar6,lVar9,(long)iVar2);
            }
            else if (cVar4 == '\0') {
              ieee80211_process_addba_request(lVar7,lVar6,lVar9,(long)iVar2);
            }
            else {
              if (cVar4 != '\x02') {
                printk(&DAT_002b79f0,atbm_log,"ieee80211_iface_process_category_back");
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11506c);
                (*pcVar3)();
              }
              ieee80211_process_delba(lVar8,lVar6,lVar9,(long)iVar2);
            }
          }
          else if (cVar4 == '\a') {
            if (*(char *)(lVar9 + 0x19) == '\0') {
              if (*(char *)(lVar9 + 0x1a) == '\0') {
                printk(&DAT_002b7a00,atbm_log,"ieee80211_iface_process_category_ht");
                set_bit(0x18,lVar6 + 0xb0);
              }
              else {
                clear_bit(0x18,lVar6 + 0xb0);
              }
            }
            else {
              printk(&DAT_002b7a20,atbm_log);
            }
          }
          else if (cVar4 == '\x16') {
            ieee80211_rx_twt_action(lVar8,lVar6,lVar5);
          }
        }
        mutex_unlock(lVar7 + 0x310);
      }
      else if (bVar1 == 5) {
        ieee80211_sdata_queue_mlme_process(lVar8,lVar5);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x890);
        if ((iVar2 == 3) || (iVar2 == 9)) {
          ieee80211_ap_rx_queued_mgmt_special(lVar8,lVar5);
        }
        else {
          if (iVar2 != 2) {
            printk("for unkown if");
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0x114e8c);
            (*pcVar3)();
          }
          ieee80211_sta_rx_queued_mgmt(lVar8,lVar5);
        }
        ieee80211_special_check_package(lVar7,lVar5);
      }
      kfree_skb(lVar5);
    }
    while (lVar7 = skb_dequeue(param_1 + 0x38), lVar7 != 0) {
      cVar4 = *(char *)(lVar7 + 0x28);
      printk(&DAT_002b7a48,atbm_log,param_1 + -0x260,*(undefined2 *)(lVar7 + 0xb0));
      *(undefined1 *)(lVar7 + 0x28) = 0;
      if (cVar4 == '\x01') {
        cVar4 = ieee80211_wk_netq_ready(lVar8);
        if (cVar4 == '\0') {
          printk(&DAT_002b7a68,atbm_log,param_1 + -0x260);
        }
      }
      else if (cVar4 == '\x02') {
        ieee80211_work_purge(lVar8,param_1 + 0x9c0,0xd);
      }
      netif_rx(lVar7);
    }
    if (*(int *)(param_1 + 0x890) == 2) {
      ieee80211_sta_work(lVar8);
    }
  }
  return;
}

