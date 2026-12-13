// 功能：功能未能确认；可见对 _mcount、mmc_app_cmd 的调用。
// rea decompile_all
// name: mmc_app_send_scr
// address: 0x10d0e8
// body: available
// range: 0x10d0e8-0x10d19b inclusive
// range: 0x10d1a0-0x10d26b inclusive
// range: 0x10d270-0x10d273 inclusive
// range: 0x10d278-0x10d283 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong mmc_app_send_scr(long *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined1 auStack_130 [32];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  ulong local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  _mcount();
  local_110 = 0;
  uStack_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  local_f0 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_88 = 0;
  local_80 = (undefined8 *)0x0;
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_78 = (undefined8 *)0x0;
  uStack_70 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = (undefined1 *)0x0;
  local_68 = 0;
  uStack_60 = 0;
  local_90 = 0;
  local_8 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  if (param_1 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x10d26c);
    (*pcVar3)();
  }
  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x10d274);
    (*pcVar3)();
  }
  if (param_2 == (uint *)0x0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x10d27c);
    (*pcVar3)();
  }
  uVar4 = mmc_app_cmd(*param_1,param_1);
  if ((int)uVar4 == 0) {
    puVar5 = (undefined8 *)kmem_cache_alloc_trace(_DAT_0011b520,0x24000c0,8);
    if (puVar5 == (undefined8 *)0x0) {
      uVar4 = 0xfffffff4;
    }
    else {
      local_98 = auStack_130;
      local_80 = &local_110;
      local_c8 = 0x100000008;
      local_a0 = CONCAT44(local_a0._4_4_,1);
      local_c0 = CONCAT44(0x200,(int)local_c0);
      local_f8 = CONCAT44(local_f8._4_4_,0xb5);
      local_110 = 0x33;
      local_78 = &local_d0;
      sg_init_one(local_98,puVar5,8);
      mmc_set_data_timeout(&local_d0,param_1);
      mmc_wait_for_req(*param_1,&local_88);
      *(undefined8 *)param_2 = *puVar5;
      kfree(puVar5);
      uVar4 = local_f0 & 0xffffffff;
      if (((int)local_f0 == 0) && (uVar4 = local_c0 & 0xffffffff, (int)local_c0 == 0)) {
        uVar1 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
        uVar2 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
        *param_2 = uVar1 >> 0x10 | uVar1 << 0x10;
        param_2[1] = uVar2 >> 0x10 | uVar2 << 0x10;
        return 0;
      }
    }
  }
  return uVar4;
}

