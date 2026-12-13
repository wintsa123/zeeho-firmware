// 功能：功能未能确认；可见对 QMutex::lock、App::AppStepAnimator::finished 的调用。
// rea decompile_all
// name: FUN_005d1980
// address: 0x5d1980
// body: available
// range: 0x5d1980-0x5d1b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5d1a94 to 0x42e520 <EXTERNAL>::QMutex::unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5d1b14 to 0x42e520 <EXTERNAL>::QMutex::unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005d1980(AppStepAnimator *param_1,longlong param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 uVar3;
  uint *puVar4;
  uint *puVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  QMutex::lock();
  puVar4 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar4) {
                    /* try { // try from 005d19c4 to 005d1afb has its CatchHandler @ 005d1b18 */
    FUN_005d5520(param_1 + 0x20);
    puVar4 = *(uint **)(param_1 + 0x20);
  }
  puVar1 = *(uint **)(puVar4 + 4);
  puVar5 = (uint *)0x0;
  if (*(uint **)(puVar4 + 4) != (uint *)0x0) {
    do {
      while (puVar2 = puVar1, param_2 <= *(long *)(puVar2 + 6)) {
        puVar1 = *(uint **)(puVar2 + 2);
        puVar5 = puVar2;
        if (*(uint **)(puVar2 + 2) == (uint *)0x0) goto LAB_005d19f0;
      }
      puVar1 = *(uint **)(puVar2 + 4);
    } while (*(uint **)(puVar2 + 4) != (uint *)0x0);
LAB_005d19f0:
    if ((puVar5 != (uint *)0x0) && (*(long *)(puVar5 + 6) <= param_2)) goto LAB_005d1a04;
  }
  puVar5 = puVar4 + 2;
LAB_005d1a04:
  if (1 < *puVar4) {
    FUN_005d5520(param_1 + 0x20);
    puVar4 = *(uint **)(param_1 + 0x20);
  }
  if ((puVar5 != puVar4 + 2) && (*(long *)(puVar5 + 0x16) != -1)) {
    dVar9 = *(double *)(puVar5 + 0xc);
    dVar6 = *(double *)(puVar5 + 0x10);
    dVar8 = dVar9 - *(double *)(puVar5 + 0xe);
    dVar7 = -dVar8;
    if (0.0 <= dVar8) {
      dVar7 = dVar8;
    }
    if (dVar7 <= dVar6) {
      *(double *)(puVar5 + 0xe) = dVar9;
      uVar3 = FUN_005cd6a8();
      FUN_005c62e0(uVar3,puVar5 + 0x16,0);
      FUN_005d0630(dVar9,param_1,puVar5 + 8);
      App::AppStepAnimator::finished(param_1,param_2,dVar9);
      App::AppStepAnimator::state_changed(param_1,param_2,'\0');
      if (*(long *)(puVar5 + 0x24) != 0) {
        (**(code **)(puVar5 + 0x26))();
        QMutex::unlock();
        return;
      }
    }
    else {
      dVar7 = -dVar6;
      if (0.0 < dVar8) {
        dVar7 = dVar6;
      }
      dVar7 = *(double *)(puVar5 + 0xe) + dVar7;
      *(double *)(puVar5 + 0xe) = dVar7;
      FUN_005d0630(dVar7,param_1,puVar5 + 8);
    }
  }
  QMutex::unlock();
  return;
}

