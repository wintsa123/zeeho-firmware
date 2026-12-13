// 功能：功能未能确认；可见对 _mcount、ieee80211_alloc_name 的调用。
// rea decompile_all
// name: atbm_pm_init
// address: 0x17e270
// body: available
// range: 0x17e270-0x17e3ab inclusive
// range: 0x17e3b0-0x17e3ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int atbm_pm_init(undefined8 *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  _mcount();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *param_1 = FUN_0017e250;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)((long)param_1 + 0x102) = 0;
  param_1[0x12] = &DAT_002ad3e8;
  lVar2 = ieee80211_alloc_name(*(undefined8 *)(param_2 + 0x518),"atbm_power");
  param_1[5] = lVar2;
  if (lVar2 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = __platform_driver_register(param_1,__this_module);
    if (iVar1 == 0) {
      lVar2 = platform_device_alloc(param_1[5],0);
      param_1[0x1f] = lVar2;
      if (lVar2 != 0) {
        *(long *)(lVar2 + 0xa8) = param_2;
        iVar1 = platform_device_add(param_1[0x1f]);
        if (iVar1 == 0) {
          param_1[0x1e] = 0;
          param_1[0x19] = &DAT_0017e1d8;
          param_1[0x1a] = param_1 + 0x16;
          init_timer_key(param_1 + 0x16,0,0,0);
          param_1[0x21] = param_2;
          *(undefined2 *)((long)param_1 + 0x114) = 0;
          param_1[0x1c] = FUN_0017e200;
          param_1[0x1d] = param_1;
          *(undefined2 *)((long)param_1 + 0x116) = 0;
          uVar3 = _raw_spin_lock_irqsave((long)param_1 + 0x114);
          *(undefined4 *)(param_1 + 0x22) = 0;
          _raw_spin_unlock_irqrestore((long)param_1 + 0x114,uVar3);
          return 0;
        }
        atbm_mem_free(param_1[0x1f]);
        param_1[0x1f] = 0;
        return iVar1;
      }
      iVar1 = -0xc;
      platform_driver_unregister(param_1);
    }
  }
  return iVar1;
}

