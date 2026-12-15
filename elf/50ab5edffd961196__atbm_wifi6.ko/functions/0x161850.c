// 功能：功能未能确认；可见对 _mcount、atbm_direct_write_reg_32 的调用。
// rea decompile_all
// name: atbm_monitor_pc
// address: 0x161850
// body: available
// range: 0x161850-0x1619a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_monitor_pc(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  _mcount();
  local_38 = 0;
  uStack_34 = 0;
  local_8 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  if (*(int *)(param_1 + 0x143c) == 0x10) {
    atbm_direct_write_reg_32(param_1,0x16100050,5);
  }
  else {
    atbm_direct_write_reg_32(param_1,0x16100050,1);
  }
  lVar3 = 0;
  atbm_direct_read_reg_32(param_1,0x16100054,&local_38);
  atbm_direct_read_reg_32(param_1,0x16100058,&uStack_34);
  atbm_direct_read_reg_32(param_1,0x16101028,&local_30);
  atbm_direct_read_reg_32(param_1,0x16101020,&local_2c);
  do {
    lVar1 = (long)&local_28 + lVar3;
    iVar2 = (int)lVar3;
    lVar3 = lVar3 + 4;
    atbm_direct_read_reg_32(param_1,*(int *)(param_1 + 0x820) + 4 + iVar2,lVar1);
  } while (lVar3 != 0x28);
  atbm_direct_write_reg_32(param_1,0x16100050,0);
  printk(&DAT_002c1ab0,atbm_log,local_38,uStack_34);
  printk(&DAT_002c1ad0,atbm_log,local_28 & 0xffffffff,local_28._4_4_,local_20 & 0xffffffff,
         local_20._4_4_,local_18 & 0xffffffff,local_18._4_4_,(undefined4)local_10);
  printk(&DAT_002c1b20,atbm_log,local_30);
  printk(&DAT_002c1b40,atbm_log,local_2c);
  return;
}

