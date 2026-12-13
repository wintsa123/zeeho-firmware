// 功能：功能未能确认；可见对 App::AppEaseAnimator::finished、App::AppEaseAnimator::state_changed 的调用。
// rea decompile_all
// name: FUN_005caff0
// address: 0x5caff0
// body: available
// range: 0x5caff0-0x5cb11b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5cb0dc to 0x5caf68 FUN_005caf68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005caff0(AppEaseAnimator *param_1,longlong *param_2)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)param_2[5] / (double)param_2[4];
  if (dVar3 <= 0.0) {
    dVar3 = (double)FUN_005cafc0(0);
    FUN_005caf68((double)param_2[1] + dVar3 * ((double)param_2[2] - (double)param_2[1]),param_1,
                 param_2);
    return;
  }
  if (dVar3 <= 1.0) {
    dVar2 = (double)FUN_005cafc0(dVar3);
    FUN_005caf68((double)param_2[1] + dVar2 * ((double)param_2[2] - (double)param_2[1]),param_1,
                 param_2);
    if (dVar3 < 1.0) {
      return;
    }
  }
  else {
    dVar3 = (double)FUN_005cafc0(0x3ff0000000000000);
    FUN_005caf68((double)param_2[1] + ((double)param_2[2] - (double)param_2[1]) * dVar3,param_1,
                 param_2);
  }
  if (param_2[7] != -1) {
    uVar1 = FUN_005cd6a8();
    FUN_005c62e0(uVar1,param_2 + 7,0);
  }
  App::AppEaseAnimator::finished(param_1,*param_2,(double)param_2[2]);
  App::AppEaseAnimator::state_changed(param_1,*param_2,'\0');
  if (param_2[0xe] == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005cb09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_2[0xf])();
  return;
}

