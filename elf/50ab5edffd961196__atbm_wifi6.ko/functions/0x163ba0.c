// 功能：功能未能确认；可见对 _mcount、wsm_write_mib 的调用。
// rea decompile_all
// name: atbm_init_cfg_rate_power
// address: 0x163ba0
// body: available
// range: 0x163ba0-0x163dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 atbm_init_cfg_rate_power(long param_1)

{
  int iVar1;
  undefined1 local_28;
  undefined1 uStack_27;
  undefined6 uStack_26;
  undefined1 uStack_20;
  undefined1 local_1f;
  char cStack_1e;
  undefined2 uStack_1d;
  undefined3 uStack_1b;
  undefined2 uStack_18;
  undefined1 uStack_16;
  undefined2 uStack_15;
  undefined2 uStack_13;
  undefined1 uStack_11;
  undefined1 uStack_10;
  char local_f;
  undefined6 uStack_e;
  char cStack_8;
  undefined1 uStack_7;
  char cStack_6;
  undefined1 uStack_5;
  
  _mcount();
  cStack_8 = 0;
  uStack_7 = 0;
  cStack_6 = '\0';
  uStack_5 = 0;
  local_28 = 0;
  uStack_27 = 0;
  local_f = 0;
  uStack_e = 0;
  if (*(int *)(param_1 + 0x1440) == 0x5c) {
    uStack_26 = 0x4c4c50545454;
    uStack_20 = 0x4c;
    local_1f = 0x4c;
    cStack_1e = 0x4c;
    uStack_1d = 0x4848;
    uStack_1b = 0x4c4c54;
    uStack_18 = 0x4c4c;
    uStack_16 = 0x4c;
    uStack_15 = 0x4848;
    uStack_13 = 0x4044;
    uStack_11 = 0x40;
    uStack_10 = 0x40;
    iVar1 = wsm_write_mib(param_1,0x106d,&local_28,0x19,0);
    if (iVar1 != 0) {
      printk(&DAT_002c20c0,atbm_log,iVar1);
    }
    cStack_1e = 'D';
    uStack_27 = 1;
    uStack_26 = 0x4c4c4c4c5050;
    uStack_20 = 0x4c;
    local_1f = 0x48;
    uStack_1d = 0x4c50;
    uStack_1b = 0x4c4c4c;
    uStack_18 = 0x484c;
    uStack_16 = 0x44;
    uStack_15 = 0x4444;
    uStack_13 = 0x4040;
    iVar1 = wsm_write_mib(param_1,0x106d,&local_28,0x17,0);
  }
  else {
    cStack_6 = '@';
    uStack_26 = 0x4c4c50545454;
    uStack_20 = 0x4c;
    local_1f = 0x4c;
    cStack_1e = 0x4c;
    uStack_1d = 0x4848;
    uStack_1b = 0x4c4c54;
    uStack_18 = 0x4c4c;
    uStack_16 = 0x4c;
    uStack_15 = 0x4848;
    uStack_13 = 0x4044;
    uStack_11 = 0x54;
    uStack_10 = 0x4c;
    local_f = 0x4c;
    uStack_e = 0x4448484c4c4c;
    cStack_8 = 0x40;
    uStack_7 = 0x40;
    iVar1 = wsm_write_mib(param_1,0x106d,&local_28,0x23,0);
    if (iVar1 != 0) {
      printk(&DAT_002c20c0,atbm_log,iVar1);
    }
    uStack_27 = 1;
    uStack_16 = 0x44;
    uStack_15 = 0x4444;
    uStack_13 = 0x4c50;
    uStack_11 = 0x4c;
    uStack_10 = 0x4c;
    uStack_26 = 0x4c4c4c4c5050;
    uStack_20 = 0x4c;
    local_1f = 0x48;
    cStack_1e = 0x44;
    uStack_1d = 0x4c50;
    uStack_1b = 0x4c4c4c;
    uStack_18 = 0x484c;
    local_f = 0x4c;
    uStack_e = 0x40444444484c;
    cStack_8 = 0x40;
    iVar1 = wsm_write_mib(param_1,0x106d,&local_28,0x21,0);
    if (iVar1 != 0) {
      printk(&DAT_002c20c0,atbm_log,iVar1);
    }
    uStack_27 = 0;
    local_28 = 1;
    uStack_16 = (undefined1)_DAT_002cd592;
    uStack_15 = (undefined2)((uint7)_DAT_002cd592 >> 8);
    uStack_13 = (undefined2)((uint7)_DAT_002cd592 >> 0x18);
    uStack_11 = (undefined1)((uint7)_DAT_002cd592 >> 0x28);
    uStack_10 = (undefined1)((uint7)_DAT_002cd592 >> 0x30);
    uStack_26 = (undefined6)DAT_002cd582;
    uStack_20 = (undefined1)((ulong)DAT_002cd582 >> 0x30);
    local_1f = (undefined1)((ulong)DAT_002cd582 >> 0x38);
    cStack_1e = (char)DAT_002cd58a;
    uStack_1d = (undefined2)((ulong)DAT_002cd58a >> 8);
    uStack_1b = (undefined3)((ulong)DAT_002cd58a >> 0x18);
    uStack_18 = (undefined2)((ulong)DAT_002cd58a >> 0x30);
    local_f = s_DDB<8444_002cd599[0];
    uStack_e = s_DDB<8444_002cd599._1_6_;
    cStack_8 = s_DDB<8444_002cd599[7];
    iVar1 = wsm_write_mib(param_1,0x106d,&local_28,0x21,0);
    if (iVar1 != 0) {
      printk(&DAT_002c20c0,atbm_log,iVar1);
    }
    uStack_27 = 1;
    uStack_16 = (undefined1)(undefined7)DAT_002cd5b8;
    uStack_15 = (undefined2)((uint7)(undefined7)DAT_002cd5b8 >> 8);
    uStack_13 = (undefined2)((uint7)(undefined7)DAT_002cd5b8 >> 0x18);
    uStack_11 = (undefined1)((uint7)(undefined7)DAT_002cd5b8 >> 0x28);
    uStack_10 = (undefined1)((uint7)(undefined7)DAT_002cd5b8 >> 0x30);
    uStack_26 = (undefined6)MCS_LUT_40M_OFDM_5G;
    uStack_20 = (undefined1)((ulong)MCS_LUT_40M_OFDM_5G >> 0x30);
    local_1f = (undefined1)((ulong)MCS_LUT_40M_OFDM_5G >> 0x38);
    cStack_1e = (char)DAT_002cd5b0;
    uStack_1d = (undefined2)((ulong)DAT_002cd5b0 >> 8);
    uStack_1b = (undefined3)((ulong)DAT_002cd5b0 >> 0x18);
    uStack_18 = (undefined2)((ulong)DAT_002cd5b0 >> 0x30);
    local_f = DAT_002cd5b8._7_1_;
    uStack_e = (undefined6)uRam00000000002cd5c0;
    cStack_8 = (char)((uint7)uRam00000000002cd5c0 >> 0x30);
    iVar1 = wsm_write_mib(param_1,0x106d,&local_28,0x21,0);
  }
  if (iVar1 != 0) {
    printk(&DAT_002c20c0,atbm_log,iVar1);
  }
  return 0;
}

