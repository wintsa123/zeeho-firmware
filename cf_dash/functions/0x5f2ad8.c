// 功能：功能未能确认；记录 PageManager 日志“removeDialogPage: nPage is null”。
// rea decompile_all
// name: FUN_005f2ad8
// address: 0x5f2ad8
// body: available
// range: 0x5f2ad8-0x5f2c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f2ad8(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  local_28 = param_2;
  if (param_2 == (long *)0x0) {
    _mmi_vlog(4,"PageManager",0xa2,"removeDialogPage: nPage is null");
    return;
  }
  if ((ulong)(*(long *)(param_1 + 0x78) - *(long *)(param_1 + 0x70)) < 0x10) {
    _mmi_vlog(6,"PageManager",0xa6,"is last dailog page");
    return;
  }
  lVar1 = FUN_005f31b8(*(long *)(param_1 + 0x70),*(long *)(param_1 + 0x78),&local_28,0);
  if (*(long *)(param_1 + 0x78) == lVar1) {
    return;
  }
  (**(code **)(*local_28 + 0xc0))(local_20,local_28);
                    /* try { // try from 005f2b5c to 005f2b5f has its CatchHandler @ 005f2c48 */
  _mmi_vlog(6,"PageManager",0xac,"Removing dialog page: %s",local_20[0]);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  lVar3 = *(long *)(param_1 + 0x78);
  (**(code **)(*local_28 + 0xa8))(local_28);
  (**(code **)(*local_28 + 0x78))(local_28);
  FUN_005f3168(param_1 + 0x70,lVar1);
  if (lVar3 + -8 == lVar1) {
    plVar2 = *(long **)(*(long *)(param_1 + 0x78) + -8);
    (**(code **)(*plVar2 + 0x98))(plVar2);
    return;
  }
  return;
}

