// 功能：功能未能确认；可见对 _mcount、ieee80211_build_80211_frame 的调用。
// rea decompile_all
// name: FUN_001515c0
// address: 0x1515c0
// body: available
// range: 0x1515c0-0x1516db inclusive
// range: 0x1516e0-0x1516f3 inclusive
// range: 0x1516f8-0x15176b inclusive
// range: 0x151770-0x1517cb inclusive
// range: 0x1517d8-0x1517db inclusive
// range: 0x1517e0-0x1517fb inclusive
// range: 0x151800-0x15182b inclusive
// range: 0x151830-0x151833 inclusive
// range: 0x151838-0x151853 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001515c0(long *param_1)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 local_30;
  long local_28;
  long local_20;
  undefined8 local_18;
  long local_10;
  int local_8;
  
  _mcount();
  puVar6 = (undefined8 *)param_1[5];
  lVar8 = *param_1;
  lVar1 = param_1[2];
  lVar2 = param_1[3];
  lVar7 = *(long *)(lVar8 + 0x730);
  if (((ulong)puVar6 & 3) != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x1517dc);
    (*pcVar3)();
  }
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  puVar6[4] = 0;
  puVar6[5] = 0;
  puVar6[6] = 0;
  lVar5 = *param_1;
  local_8 = (int)param_1[8] + -0x38;
  local_10 = param_1[5] + 0x38;
  local_28 = param_1[2];
  local_30 = *(undefined8 *)(lVar5 + 0x728);
  local_20 = 0;
  local_18 = *(undefined8 *)(lVar5 + ((ulong)*(byte *)(param_1[3] + 1) + 0xe8) * 8 + 8);
  *(undefined8 *)(local_28 + 0x50) =
       *(undefined8 *)(lVar5 + ((ulong)*(byte *)(param_1[3] + 1) + 0xe8) * 8 + 8);
  iVar4 = ieee80211_build_80211_frame(&local_30);
  param_1[7] = (long)iVar4;
  param_1[9] = local_20;
  if ((long)iVar4 == 0) {
    printk(&DAT_002c00e8,atbm_log,"wsm_handle_tx_data");
    goto LAB_001516a0;
  }
  atbm_build_wsm_hdr(param_1);
  atbm_build_rate_policy(param_1);
  switch(*(undefined4 *)(*param_1 + 0xfc)) {
  case 2:
    if (*(uint *)(lVar8 + 0x240) == 1) {
LAB_00151704:
      *(undefined1 *)(lVar2 + 6) = 2;
LAB_0015172c:
      *(undefined8 *)param_1[4] = 0;
      if ((*(uint *)((long)puVar6 + 0x34) >> 8 & 1) != 0) {
        *(long *)param_1[4] = param_1[5];
        *(int *)(lVar7 + 0x7ec) = *(int *)(lVar7 + 0x7ec) + 1;
        wsm_alloc_tx_and_vif_buffer(lVar7,*(undefined4 *)(lVar8 + 8));
        return 0;
      }
      if ((*(byte *)(lVar1 + 0x2f) >> 2 & 1) == 0) {
        iVar4 = atbm_queue_remove(param_1[1]);
        if (iVar4 != 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x151834);
          (*pcVar3)();
        }
      }
      else {
        iVar4 = atbm_queue_requeue(param_1[1],*(undefined4 *)((long)param_1 + 0x34),1);
        if (iVar4 != 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x1517cc);
          (*pcVar3)();
        }
      }
      return 0;
    }
    if (2 < *(uint *)(lVar8 + 0x240)) goto LAB_0015172c;
    if (*(int *)(lVar7 + 0xc50) == 0) {
      iVar4 = *(int *)(lVar7 + 0xc68);
      if (iVar4 != -1) goto LAB_00151798;
    }
    else {
      iVar4 = *(int *)(lVar7 + 0xc68);
LAB_00151798:
      if (*(int *)(lVar8 + 8) == iVar4) goto LAB_00151704;
    }
    printk(&DAT_002c0100,atbm_log);
    goto LAB_001516a0;
  case 3:
    if (*(int *)(lVar8 + 0x240) != 0) {
      if (((*(uint *)(lVar8 + 0x264) | 1) >> ((ulong)*(byte *)(lVar2 + 1) & 0x3f) & 1) != 0)
      goto LAB_0015172c;
      printk(&DAT_002c0110,atbm_log);
      goto LAB_001516a0;
    }
    break;
  case 6:
  case 7:
    if (*(int *)(lVar8 + 0x240) == 6) goto LAB_00151704;
  }
LAB_001516a0:
  *(undefined8 *)param_1[4] = 0;
  printk(&DAT_002c0140,atbm_log);
  iVar4 = atbm_queue_remove(param_1[1],*(undefined4 *)((long)param_1 + 0x34));
  if (iVar4 != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x15182c);
    (*pcVar3)();
  }
  return 1;
}

