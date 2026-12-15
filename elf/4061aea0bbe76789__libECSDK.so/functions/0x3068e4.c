// 功能：功能未能确认；可见对 ecLog、CarbitECSDK::SignalEvent::notifyAll 的调用。
// rea decompile_all
// name: FUN_003068e4
// address: 0x3068e4
// body: available
// range: 0x3068e4-0x306a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3069d8 to 0x1e5ee0 ecLog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003068e4(long param_1)

{
  int iVar1;
  long *plVar2;
  code *pcVar3;
  
  ecLog(1,2,&DAT_003e7610,"%s loop begin",*(undefined8 *)(*(long *)(param_1 + 8) + 0x18));
  *(undefined4 *)(*(long *)(param_1 + 8) + 0x10) = 2;
  CarbitECSDK::SignalEvent::notifyAll(*(SignalEvent **)(param_1 + 0x10));
  plVar2 = *(long **)(param_1 + 8);
  if (*(code **)(*plVar2 + 0x18) != CarbitECSDK::ECLoop::beforeLoop) {
    iVar1 = (**(code **)(*plVar2 + 0x18))();
    if (-1 < iVar1) goto LAB_00306978;
    ecLog(1,4,"ERROR","%s failed to execute beforeLoop action of exception",
          *(undefined8 *)(*(long *)(param_1 + 8) + 0x18));
    *(undefined4 *)(*(long *)(param_1 + 8) + 0x10) = 3;
    plVar2 = *(long **)(param_1 + 8);
    goto LAB_0030697c;
  }
  iVar1 = (int)plVar2[2];
  do {
    if (iVar1 != 2) {
      pcVar3 = *(code **)(*plVar2 + 0x20);
joined_r0x00306a14:
      if (pcVar3 != CarbitECSDK::ECLoop::stopAction) {
        (*pcVar3)();
        plVar2 = *(long **)(param_1 + 8);
      }
      *(undefined4 *)(plVar2 + 2) = 4;
      ecLog(1,2,&DAT_003e7610,"%s loop end",*(undefined8 *)(*(long *)(param_1 + 8) + 0x18));
      return;
    }
    iVar1 = (**(code **)*plVar2)();
    if (iVar1 < 0) {
      ecLog(1,2,&DAT_003e7610,"%s breaking Loop because of exception",
            *(undefined8 *)(*(long *)(param_1 + 8) + 0x18));
      plVar2 = *(long **)(param_1 + 8);
      pcVar3 = *(code **)(*plVar2 + 0x20);
      goto joined_r0x00306a14;
    }
LAB_00306978:
    plVar2 = *(long **)(param_1 + 8);
LAB_0030697c:
    iVar1 = (int)plVar2[2];
  } while( true );
}

