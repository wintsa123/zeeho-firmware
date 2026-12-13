// 功能：功能未能确认；可见对 dbgprintf 的调用。
// rea decompile_all
// name: FUN_00105328
// address: 0x105328
// body: available
// range: 0x105328-0x10542f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a95907283356b1c1e409490ecea419666333e68ecb8dcc1db14ce00855bfc35b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00105328(long param_1,long param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  
  if (*(int *)(param_2 + 0x20) != 1) {
LAB_00105404:
                    /* WARNING: Could not recover jumptable at 0x0010542c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*DAT_00117700)(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_2 + 0x10),param_3,
                            param_4);
    return uVar3;
  }
  if ((param_3 == 1) && (iVar1 = FUN_0010517c(param_2), iVar1 != 0)) {
    *param_4 = 1;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
    dbgprintf("nsdl_gtls: dummy read, decermenting %p->iBufRcvReady, now %d\n",param_1);
    return 0;
  }
  if (*(int *)(param_2 + 0x2c) == 1) {
    uVar2 = FUN_0010521c(param_2);
    uVar3 = (ulong)uVar2;
    if (uVar2 != 0) {
      return uVar3;
    }
  }
  else {
    if (*(int *)(param_2 + 0x2c) == 2) {
      uVar2 = FUN_0010521c(param_2);
      uVar3 = (ulong)uVar2;
      if (uVar2 == 0) goto LAB_001053c4;
    }
    else {
      uVar3 = 0;
    }
    if (*(int *)(param_1 + 0x18) == 0) goto LAB_00105404;
    dbgprintf("nsd_gtls: dummy read, buffer not available for this FD\n");
  }
LAB_001053c4:
  *param_4 = 0;
  return uVar3;
}

