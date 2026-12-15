// 功能：功能未能确认；可见对 _mcount、__mmc_claim_host 的调用。
// rea decompile_all
// name: FUN_0010d64c
// address: 0x10d64c
// body: available
// range: 0x10d64c-0x10d64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010d64c(long param_1)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  byte bStack_1;
  
  _mcount();
  __mmc_claim_host(param_1,0);
  uVar1 = *(uint *)(param_1 + 0x468);
  if ((uVar1 & 3) == 3) {
    plVar3 = *(long **)(param_1 + 0x3a0);
    if (((*(uint *)(*plVar3 + 0x314) & 1) != 0) && ((*(byte *)(plVar3 + 0x8c) & 6) != 2)) {
      iVar2 = mmc_io_rw_direct(plVar3,0,0,7,0,&bStack_1);
      if ((iVar2 == 0) && ((bStack_1 >> 1 & 1) != 0)) {
        bStack_1 = bStack_1 & 0xfd | 0x20;
        iVar2 = mmc_io_rw_direct(plVar3,1,0,7,bStack_1,0);
        if (iVar2 == 0) {
          mmc_set_bus_width(*plVar3,0);
        }
      }
      uVar1 = *(uint *)(param_1 + 0x468);
    }
  }
  if ((uVar1 & 1) == 0) {
    mmc_power_off(param_1);
    mmc_release_host(param_1);
    return 0;
  }
  if ((*(int *)(param_1 + 0x364) == 0) ||
     (mmc_retune_timer_stop(param_1), (*(byte *)(param_1 + 0x350) >> 3 & 1) == 0)) {
    mmc_release_host(param_1);
    return 0;
  }
  *(undefined4 *)(param_1 + 0x35c) = 1;
  mmc_release_host(param_1);
  return 0;
}

