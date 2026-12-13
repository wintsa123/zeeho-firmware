// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: std::atomic<mmi::utils::AsioConnectionState>::compare_exchange_strong
// address: 0x214998
// body: available
// range: 0x214998-0x214a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::atomic<mmi::utils::AsioConnectionState>::compare_exchange_strong(mmi::utils::AsioConnectionState&,
   mmi::utils::AsioConnectionState, std::memory_order, std::memory_order) */

void std::atomic<mmi::utils::AsioConnectionState>::compare_exchange_strong
               (AsioConnectionState *param_1,AsioConnectionState *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 local_14;
  AsioConnectionState *local_10;
  AsioConnectionState *local_8;
  
  local_14 = param_3;
  local_10 = param_2;
  local_8 = param_1;
  piVar6 = (int *)__addressof<mmi::utils::AsioConnectionState>(param_1);
  piVar7 = (int *)__addressof<mmi::utils::AsioConnectionState>(local_10);
  piVar8 = (int *)__addressof<mmi::utils::AsioConnectionState>((AsioConnectionState *)&local_14);
  iVar2 = *piVar8;
  iVar3 = *piVar7;
  do {
    iVar1 = *piVar6;
    if (iVar1 != iVar3) break;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar6,0x10);
    if (bVar5) {
      *piVar6 = iVar2;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar1 != iVar3) {
    *piVar7 = iVar1;
  }
  return;
}

