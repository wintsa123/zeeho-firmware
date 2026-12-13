// 功能：功能未能确认；可见对 _mcount、sscanf 的调用。
// rea decompile_all
// name: FUN_00173908
// address: 0x173908
// body: available
// range: 0x173908-0x1739ab inclusive
// range: 0x1739b0-0x173a33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00173908(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined2 local_14;
  undefined8 local_10;
  undefined8 local_8;
  
  _mcount();
  local_10 = 0;
  local_8 = 0;
  local_14 = 0;
  local_18 = 0;
  uStack_16 = 0;
  if (*(int *)(param_1 + 0x14f0) == 3) {
    local_18 = (undefined2)*(undefined4 *)(param_2 + 8);
    uStack_16 = (undefined2)*(undefined4 *)(param_2 + 10);
    local_14 = (undefined2)((uint)*(undefined4 *)(param_2 + 10) >> 0x10);
    sscanf((char *)(param_2 + 8),"%02x:%02x:%02x:%02x:%02x:%02x",&local_18,(long)&local_18 + 1,
           &uStack_16,(long)&uStack_16 + 1,&local_14,(long)&local_14 + 1);
    printk(&DAT_002c4c00,atbm_log,&local_18);
  }
  iVar1 = atbm_internal_get_tx_pkt_status(param_1 + 0x880,&local_18,&local_10,&local_8);
  if (iVar1 < 0) {
    printk(&DAT_002c4c18,atbm_log,"atbm_dev_get_tx_pkt_status");
    uVar2 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0x14f0) == 3) {
      printk(&DAT_002c4c40,atbm_log,&local_18,local_10,local_8);
    }
    else {
      printk(&DAT_002c4c80,atbm_log,local_10,local_8);
    }
    uVar2 = 0;
    *(undefined8 *)(param_2 + 8) = local_10;
    *(undefined8 *)(param_2 + 0x10) = local_8;
  }
  return uVar2;
}

