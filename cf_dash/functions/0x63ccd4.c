// 功能：功能未能确认；可见对 PowerController::signalHidePowerOffPage 的调用。
// rea decompile_all
// name: FUN_0063ccd4
// address: 0x63ccd4
// body: available
// range: 0x63ccd4-0x63ce27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0063ccd4(int param_1,void *param_2)

{
  char cVar1;
  PowerController *this;
  undefined8 uVar2;
  long *plVar3;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  if (param_1 == 0) {
    if (param_2 != (void *)0x0) {
      operator_delete(param_2,0x20);
      return;
    }
  }
  else if (param_1 == 1) {
    if (*(int *)((long)param_2 + 0x18) != 0) {
      FUN_005fae70();
      cVar1 = FUN_005f9790();
      if (cVar1 == '\0') {
        *(undefined8 *)(*(long *)(*(long *)((long)param_2 + 0x10) + 8) + 0x114) =
             *(undefined8 *)((long)param_2 + 0x18);
        uVar2 = FUN_005fae70();
        local_20[0] = auStack_10;
        FUN_0063ca18(local_20,"POWER_OFF_WARN_PAGE","");
                    /* try { // try from 0063ce00 to 0063ce03 has its CatchHandler @ 0063ce28 */
        FUN_005fb170(uVar2,local_20);
        if (local_20[0] != auStack_10) {
          operator_delete(local_20[0]);
        }
      }
      plVar3 = *(long **)(*(long *)(*(long *)((long)param_2 + 0x10) + 8) + 0x10);
      (**(code **)(*plVar3 + 0x78))(plVar3);
      return;
    }
    this = (PowerController *)FUN_005fae70();
    local_20[0] = auStack_10;
    FUN_0063ca18((string *)local_20,"POWER_OFF_WARN_PAGE","");
                    /* try { // try from 0063cd34 to 0063cd37 has its CatchHandler @ 0063ce4c */
    PowerController::signalHidePowerOffPage(this,(string *)local_20);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
  }
  return;
}

