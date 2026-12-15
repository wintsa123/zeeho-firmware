// 功能：功能未能确认；可见对 PowerController::signalHidePowerOffPage 的调用。
// rea decompile_all
// name: FUN_00630d04
// address: 0x630d04
// body: available
// range: 0x630d04-0x630e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00630d04(long param_1,ulong param_2)

{
  uint uVar1;
  char cVar2;
  PowerController *this;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  uVar1 = (uint)param_2 & 0xff;
  uVar5 = param_2 >> 8 & 0xff;
  FUN_00630990(*(undefined8 *)(param_1 + 8),uVar1);
  uVar4 = param_2 >> 0x10 & 0xff;
  FUN_006309f0(*(undefined8 *)(param_1 + 8),uVar5);
  FUN_00630a50(*(undefined8 *)(param_1 + 8),uVar4);
  FUN_00630a70(*(undefined8 *)(param_1 + 8),param_2 >> 0x20);
  FUN_00630c40(*(undefined8 *)(param_1 + 8),(uint)param_2 >> 0x18);
  _mmi_vlog(6,"PasswordUnlockData",0x19,
            "remainLockedTimeSec=====%d, isErrorLocked: %d isStartUpByPassword %d hasSetPassword %d"
            ,param_2 >> 0x20,uVar4,uVar1,uVar5);
  if ((param_2 & 0xff) == 0) {
    this = (PowerController *)FUN_005fae70();
    local_20[0] = auStack_10;
    FUN_006308b8((string *)local_20,"PASSWORD_PAGE","");
                    /* try { // try from 00630e08 to 00630e0b has its CatchHandler @ 00630e98 */
    PowerController::signalHidePowerOffPage(this,(string *)local_20);
  }
  else {
    FUN_005fae70();
    cVar2 = FUN_005f9790();
    if (cVar2 != '\0') {
      return;
    }
    uVar3 = FUN_005fae70();
    local_20[0] = auStack_10;
    FUN_006308b8(local_20,"PASSWORD_PAGE","");
                    /* try { // try from 00630e6c to 00630e6f has its CatchHandler @ 00630e74 */
    FUN_005fb170(uVar3,local_20);
  }
  if (local_20[0] == auStack_10) {
    return;
  }
  operator_delete(local_20[0]);
  return;
}

