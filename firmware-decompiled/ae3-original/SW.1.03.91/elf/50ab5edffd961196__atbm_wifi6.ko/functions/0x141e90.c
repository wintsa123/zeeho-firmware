// 功能：功能未能确认；可见对 _mcount、rtnl_is_locked 的调用。
// rea decompile_all
// name: atbm_ieee80211_init_rate_ctrl_alg
// address: 0x141e90
// body: available
// range: 0x141e90-0x141fd3 inclusive
// range: 0x141fe0-0x1420ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 atbm_ieee80211_init_rate_ctrl_alg(long param_1,long param_2)

{
  undefined *puVar1;
  code *pcVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  _mcount();
  iVar3 = rtnl_is_locked();
  if (iVar3 == 0) {
    printk(&DAT_002be838,"drivers/net/wireless/GN340/hal_apollo/mac80211/rate.c",0x197);
    dump_stack();
  }
  if (*(int *)(param_1 + 0x23c) != 0) {
    return 0xfffffff0;
  }
  if ((*(uint *)(param_1 + 0x58) & 1) != 0) {
    if (*(long *)(*(long *)(param_1 + 0x100) + 0xd8) == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x141fd4);
      (*pcVar2)();
    }
    return 0;
  }
  lVar6 = *(long *)(param_1 + 0x50);
  plVar4 = (long *)atbm_mem_alloc(0x20,0x24000c0);
  if (plVar4 == (long *)0x0) goto LAB_00142044;
  *plVar4 = param_1;
  *(undefined4 *)(plVar4 + 3) = 1;
  kernel_param_lock(__this_module);
  puVar1 = PTR_s_rc_hmac_002cbc28;
  if (param_2 == 0) {
    lVar5 = FUN_001416f8(PTR_s_rc_hmac_002cbc28);
    if (lVar5 != 0) goto LAB_00141f40;
    __request_module(1,"rc80211_%s",puVar1);
    lVar5 = FUN_001416f8(puVar1);
LAB_0014201c:
    if (lVar5 != 0) goto LAB_00141f40;
    lVar5 = FUN_001416f8("rc_hmac");
    kernel_param_unlock(__this_module);
    plVar4[1] = lVar5;
    if (lVar5 != 0) goto LAB_00141f4c;
  }
  else {
    lVar5 = FUN_001416f8(param_2);
    if (lVar5 == 0) {
      __request_module(1,"rc80211_%s",param_2);
      lVar5 = FUN_001416f8(param_2);
      if (lVar5 == 0) {
        lVar5 = FUN_001416f8(PTR_s_rc_hmac_002cbc28);
        goto LAB_0014201c;
      }
    }
LAB_00141f40:
    kernel_param_unlock(__this_module);
    plVar4[1] = lVar5;
LAB_00141f4c:
    lVar6 = (**(code **)(lVar5 + 0x10))(*(undefined1 *)(lVar6 + 0x1446));
    plVar4[2] = lVar6;
    if (lVar6 != 0) {
      lVar6 = *(long *)(param_1 + 0xdf0);
      *(long **)(param_1 + 0xdf0) = plVar4;
      if (lVar6 != 0) {
        rate_control_put();
        sta_info_flush(param_1,0);
      }
      dev_printk(&DAT_002be8a0,*(long *)(param_1 + 0x20) + 0x120,
                 "Selected rate control algorithm \'%s\'\n",*(undefined8 *)(plVar4[1] + 8));
      return 0;
    }
    module_put(*(undefined8 *)plVar4[1]);
  }
  atbm_mem_free(plVar4);
LAB_00142044:
  printk(&DAT_002be8a8,atbm_log,*(undefined8 *)(lRam0000000000000008 + 8));
  return 0xfffffffe;
}

