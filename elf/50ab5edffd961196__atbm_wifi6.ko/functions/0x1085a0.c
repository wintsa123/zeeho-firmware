// 功能：功能未能确认；可见对 _mcount、ieee80211_configure_filter 的调用。
// rea decompile_all
// name: FUN_001085a0
// address: 0x1085a0
// body: available
// range: 0x1085a0-0x1085db inclusive
// range: 0x1085e0-0x108833 inclusive
// range: 0x108838-0x108873 inclusive
// range: 0x108878-0x10887b inclusive
// range: 0x108890-0x108893 inclusive
// range: 0x108898-0x1088a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001085a0(long param_1,byte param_2,byte param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  
  _mcount();
  if (param_2 == 0 && *(long *)(param_1 + 0xe88) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x1085dc);
    (*pcVar1)();
  }
  if (*(long *)(param_1 + 0xef0) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x10887c);
    (*pcVar1)();
  }
  if ((*(uint *)(param_1 + 0xf68) >> 7 & 1) != 0) {
    *(uint *)(*(long *)(param_1 + 0x13b0) + 0x73c) =
         *(uint *)(*(long *)(param_1 + 0x13b0) + 0x73c) & 0xffffffbf;
    *(uint *)(*(long *)(param_1 + 0x13b0) + 0x168) =
         *(uint *)(*(long *)(param_1 + 0x13b0) + 0x168) & 0xfffffffe;
    uVar5 = *(uint *)(param_1 + 0xf68);
    *(uint *)(param_1 + 0xf68) = uVar5 & 0xffffff7f;
    if ((uVar5 >> 8 & 1) == 0) {
      ieee80211_configure_filter(*(undefined8 *)(param_1 + 0x13b0));
    }
    else {
      *(uint *)(param_1 + 0xf68) = uVar5 & 0xfffffe7f;
      (**(code **)(*(long *)(param_1 + 0x100) + 0x1c8))(param_1,*(long *)(param_1 + 0x13b0) + 0xc70)
      ;
    }
  }
  if (((param_3 <= param_2) || (cVar2 = FUN_00105c70(param_1), cVar2 == '\0')) ||
     (iVar3 = FUN_00108400(param_1,*(undefined8 *)(param_1 + 0x13b0),param_1 + 0xf58), iVar3 != 0))
  {
    FUN_001073e0(param_1);
    atbm_mem_free(*(undefined8 *)(param_1 + 0xef8));
    *(undefined8 *)(param_1 + 0xef8) = 0;
    *(undefined8 *)(param_1 + 0xf58) = 0;
    if (*(long *)(param_1 + 0xef0) != *(long *)(param_1 + 0xeb8)) {
      if (((uint)*(undefined8 *)(param_1 + 0xe88) >> 6 & 1) == 0) {
        *(byte *)(param_1 + 0xf1e) = param_2;
        cfg80211_scan_done(*(long *)(param_1 + 0xef0),param_1 + 0xf10);
      }
      else {
        pcVar1 = *(code **)(param_1 + 0x1170);
        uVar8 = *(undefined8 *)(param_1 + 0x1178);
        *(undefined8 *)(param_1 + 0x1170) = 0;
        *(undefined8 *)(param_1 + 0xe88) = 0;
        *(undefined8 *)(param_1 + 0x1178) = 0;
        synchronize_rcu();
        uVar5 = 0;
        if (*(char *)(param_1 + 0x11b8) != '\0') {
          do {
            lVar4 = *(long *)(param_1 + 0x11b0) + (ulong)uVar5 * 0x18;
            uVar5 = uVar5 + 1 & 0xff;
            plVar7 = *(long **)(lVar4 + 0x10);
            lVar6 = *(long *)(lVar4 + 8);
            *plVar7 = lVar6;
            if (lVar6 != 0) {
              *(long **)(lVar6 + 8) = plVar7;
            }
            *(undefined8 *)(lVar4 + 8) = 0xdead000000000100;
            *(undefined1 **)(lVar4 + 0x10) = &DAT_dead000000000200;
          } while (uVar5 < *(byte *)(param_1 + 0x11b8));
        }
        if (((*(uint *)(param_1 + 0xf68) & 1) != 0) &&
           (lVar4 = *(long *)(param_1 + 0xef0), *(int *)(lVar4 + 0xc) != 0)) {
          uVar5 = 0;
          do {
            lVar6 = (long)(int)uVar5;
            uVar5 = uVar5 + 1 & 0xff;
            lVar4 = *(long *)(lVar4 + lVar6 * 8 + 0x88);
            *(ushort *)(lVar4 + 6) = *(ushort *)(lVar4 + 6) & 0xbfff;
            lVar4 = *(long *)(param_1 + 0xef0);
          } while (uVar5 < *(uint *)(lVar4 + 0xc));
        }
        *(undefined8 *)(param_1 + 0x1180) = 0;
        *(undefined1 *)(param_1 + 0x1188) = 0;
        *(undefined8 *)(param_1 + 0x1190) = 0;
        *(undefined4 *)(param_1 + 0x1198) = 0;
        *(undefined8 *)(param_1 + 0x11b0) = 0;
        *(undefined1 *)(param_1 + 0x11b8) = 0;
        *(undefined8 *)(param_1 + 0x11a0) = 0;
        *(undefined1 *)(param_1 + 0x11a8) = 0;
        *(undefined4 *)(param_1 + 0x11bc) = 0;
        if (pcVar1 == (code *)0x0) {
          if ((*(uint *)(param_1 + 0xf68) >> 2 & 1) == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0x108894);
            (*pcVar1)();
          }
          if (*(int *)(param_1 + 0x1310) != 3) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0x1088a8);
            (*pcVar1)();
          }
          if (param_2 == 0) {
            *(undefined4 *)(param_1 + 0x1310) = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x1310) = 2;
          }
          __wake_up(param_1 + 0x12f8,3,1,0);
        }
        else {
          (*pcVar1)(*(undefined8 *)(param_1 + 0x13b0),uVar8,0,1);
        }
        synchronize_rcu();
        atbm_mem_free(*(undefined8 *)(param_1 + 0xef0));
      }
    }
    *(undefined8 *)(param_1 + 0xe88) = 0;
    *(undefined8 *)(param_1 + 0xef0) = 0;
    *(undefined8 *)(param_1 + 0xf08) = 0;
    *(undefined4 *)(param_1 + 0xf3c) = 0;
    *(undefined4 *)(param_1 + 0xf40) = 0;
    *(undefined4 *)(param_1 + 0xf48) = 0;
    *(undefined4 *)(param_1 + 0xf68) = 0;
    *(undefined8 *)(param_1 + 0x13b0) = 0;
    ieee80211_hw_config(param_1,0x40);
    ieee80211_recalc_idle(param_1);
    ieee80211_mlme_notify_scan_completed(param_1);
    ieee80211_start_next_roc(param_1);
    ieee80211_chan_start_pending_csa(param_1);
    ieee80211_queue_work(param_1,param_1 + 0x178);
  }
  return;
}

