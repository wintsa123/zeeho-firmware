// 功能：功能未能确认；可见对 _mcount、ieee80211_get_channel_mode 的调用。
// rea decompile_all
// name: FUN_0011ae08
// address: 0x11ae08
// body: available
// range: 0x11ae08-0x11af6b inclusive
// range: 0x11af70-0x11b013 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011ae08(long param_1,long param_2,long *param_3)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  char cVar6;
  undefined1 local_59;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  _mcount();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x11b014);
    (*pcVar2)();
  }
  lVar1 = param_2 + 0x880;
  if ((*(char *)(param_1 + 0x6c3) == '\0') &&
     (((*(char *)(param_1 + 0x6c1) == '\0' || (*(char *)(param_1 + 0x6c2) != '\0')) &&
      (*(int *)(param_1 + 0xfa8) == 0)))) {
    if ((*(ulong *)(param_2 + 0x9f0) & 1) != 0) {
      iVar3 = ieee80211_get_channel_mode(param_1 + 0x440,lVar1);
      if (iVar3 == 1) {
        printk(&DAT_002b81e0,atbm_log,param_2 + 0xa00);
        return 0xfffffff0;
      }
      if (iVar3 == 2) {
        plVar4 = (long *)*param_3;
        if (*(long *)(param_1 + 0x1818) != *plVar4) {
          printk(&DAT_002b8208,atbm_log,param_2 + 0xa00,
                 *(ushort *)(*(long *)(param_1 + 0x1818) + 6) & 0x1fff,
                 *(ushort *)(*plVar4 + 6) & 0x1fff);
          ieee80211_start_ap_changechannel(param_1,lVar1,param_3);
          plVar4 = (long *)*param_3;
          if (*(long *)(param_1 + 0x1818) != *plVar4) {
            printk(&DAT_002b8238,atbm_log,param_2 + 0xa00);
            return 0xfffffff0;
          }
        }
      }
      else {
        plVar4 = (long *)*param_3;
      }
      if ((plVar4[4] == 0) && (plVar4[3] == 0)) {
        local_48 = &local_59;
        cVar6 = '\x04';
        local_59 = (undefined1)*(undefined2 *)(*plVar4 + 6);
        local_18 = 0;
        local_58 = 0;
        uStack_50 = 0;
        local_38 = 0;
        uStack_30 = 0;
        local_40 = 1;
        local_28 = 0;
        uStack_20 = 0;
        uStack_10 = 0x4000000000;
        local_8 = 0;
        while( true ) {
          atbm_internal_cmd_scan_triger(lVar1,&local_58);
          if ((*(long *)(*param_3 + 0x20) != 0) || (*(long *)(*param_3 + 0x18) != 0)) break;
          cVar6 = cVar6 + -1;
          if (cVar6 == '\0') {
            printk(&DAT_002b8260,atbm_log);
            return 0xfffffff0;
          }
        }
      }
      uVar5 = ieee80211_mgd_auth(lVar1,param_3);
      return uVar5;
    }
  }
  else {
    printk(&DAT_002b7e98);
  }
  printk(&DAT_002b81b8,atbm_log);
  return 0xfffffff0;
}

