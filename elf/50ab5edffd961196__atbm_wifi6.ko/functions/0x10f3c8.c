// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_0010f3c8
// address: 0x10f3c8
// body: available
// range: 0x10f3c8-0x10f47b inclusive
// range: 0x10f480-0x10f48b inclusive
// range: 0x10f490-0x10f63b inclusive
// range: 0x10f644-0x10f6c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010f3c8(long param_1,long param_2,ulong param_3)

{
  short sVar1;
  ulong uVar2;
  undefined *puVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  long *plVar8;
  long lVar9;
  undefined1 auStack_1f0 [392];
  char *local_68;
  char local_1f;
  
  _mcount();
  plVar8 = *(long **)(param_1 + 0x508);
  if (*(uint *)(param_1 + 0x4f0) < 0xd) {
    pcVar7 = (&PTR_DAT_0017ee68)[*(uint *)(param_1 + 0x4f0)];
  }
  else {
    pcVar7 = "UNKOWN";
  }
  printk(&DAT_002b6e38,atbm_log,"ieee80211_rx_mgmt_assoc_resp",pcVar7);
  if (param_3 < 0x1e) {
    return;
  }
  if (DAT_002d0d40 != 0) {
    return;
  }
  if (*(long *)(param_1 + 0x508) == 0) {
    printk(&DAT_002b6e50,atbm_log,"ieee80211_rx_mgmt_assoc_resp");
    return;
  }
  if (*(int *)(param_1 + 0x4f0) != 7) {
    return;
  }
  iVar6 = memcmp((void *)(*(long *)(param_1 + 0x4f8) + 0x38),(void *)(param_2 + 0x10),6);
  if (iVar6 != 0) {
    return;
  }
  sVar1 = *(short *)(param_2 + 0x1a);
  ieee802_11_parse_elems(param_2 + 0x1e,param_3 - 0x1e,0,auStack_1f0,(void *)(param_2 + 0x10),0);
  if (sVar1 == 0x1e) {
    if (((local_68 != (char *)0x0) && (local_1f == '\x05')) && (*local_68 == '\x03')) {
      uVar2 = (ulong)(uint)(*(int *)(local_68 + 1) << 10) / 1000;
      printk(&DAT_002b6e70,atbm_log,param_1 + 0x180,param_2 + 10,*(int *)(local_68 + 1),uVar2);
      lVar9 = __msecs_to_jiffies(uVar2);
      lVar9 = lVar9 + _jiffies;
      *(long *)(param_1 + 0x4c8) = lVar9;
      *(undefined4 *)(param_1 + 0x4f0) = 6;
      if ((*(long *)(param_1 + 0x488) == 0) || (lVar9 - *(long *)(param_1 + 0x4c0) < 0)) {
        mod_timer(param_1 + 0x480);
        *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x490);
        return;
      }
      return;
    }
    *(undefined4 *)(param_1 + 0x17c) = 0;
    lVar9 = *plVar8;
  }
  else {
    *(undefined4 *)(param_1 + 0x17c) = 0;
    lVar9 = *plVar8;
    if (sVar1 == 0) {
      cVar5 = FUN_0010e7c0(param_1,param_2,param_3);
      if (cVar5 == '\0') {
        sta_info_destroy_addr(param_1,*(long *)(param_1 + 0x508) + 0x3a);
        del_timer_sync(param_1 + 0x480);
        *(undefined4 *)(param_1 + 0x4f0) = 0;
        *(undefined8 *)(param_1 + 0x530) = 0;
        *(undefined4 *)(param_1 + 0x570) = 0;
        *(undefined4 *)(param_1 + 0x574) = 0;
      }
      else {
        printk(&DAT_002b6ef0,atbm_log,param_1 + 0x180);
        *(undefined4 *)(param_1 + 0x4f0) = 0xc;
      }
      goto LAB_0010f540;
    }
  }
  sta_info_destroy_addr(param_1,*(long *)(param_1 + 0x508) + 0x3a);
  del_timer_sync(param_1 + 0x480);
  *(undefined4 *)(param_1 + 0x4f0) = 0;
  puVar3 = atbm_log;
  *(undefined8 *)(param_1 + 0x530) = 0;
  *(undefined4 *)(param_1 + 0x570) = 0;
  *(undefined4 *)(param_1 + 0x574) = 0;
  printk(&DAT_002b6ec0,puVar3,param_1 + 0x180,param_2 + 10,sVar1);
LAB_0010f540:
  ieee80211_work_purge(param_1,lVar9 + 0x38,0x18,1);
  if (*(long *)(param_1 + 0x530) != 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x10f63c);
    (*pcVar4)();
  }
  mutex_lock(*(long *)(param_1 + 0x160) + 0xe58);
  ieee80211_recalc_idle(*(undefined8 *)(param_1 + 0x160));
  mutex_unlock(*(long *)(param_1 + 0x160) + 0xe58);
  FUN_0010b010(param_1,*(undefined8 *)(param_1 + 0x508));
  cfg80211_rx_assoc_resp(*(undefined8 *)(param_1 + 0x158),lVar9,param_2,param_3,0xffffffff);
  printk(&DAT_002b6f08,atbm_log,"ieee80211_rx_mgmt_assoc_resp");
  return;
}

