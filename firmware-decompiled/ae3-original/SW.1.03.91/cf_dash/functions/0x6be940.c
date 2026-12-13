// 功能：调用 DebugMessageController::signal4GIsConnectedChanged 处理状态变化。
// rea decompile_all
// name: FUN_006be940
// address: 0x6be940
// body: available
// range: 0x6be940-0x6beb13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x6be968 to 0x6be928 DebugMessageController::lightLuxChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bea30 to 0x6be910 DebugMessageController::isOnlineChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bea34 to 0x6be8e0 DebugMessageController::signal4GIsConnectedChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bea44 to 0x6be8c8 DebugMessageController::signal4GValueChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bea48 to 0x6be8f8 DebugMessageController::staNumChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bea4c to 0x6be8b0 DebugMessageController::debugChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006be940(DebugMessageController *param_1,int param_2,int param_3,undefined8 *param_4)

{
  code *pcVar1;
  DebugMessageController *pDVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  
  if (param_2 == 0) {
    if (param_3 == 2) {
      DebugMessageController::signal4GIsConnectedChanged(param_1);
      return;
    }
    if (param_3 < 3) {
      if (param_3 == 0) {
        DebugMessageController::debugChanged(param_1);
        return;
      }
      if (param_3 == 1) {
        DebugMessageController::signal4GValueChanged(param_1);
        return;
      }
      return;
    }
    if (param_3 == 4) {
      DebugMessageController::isOnlineChanged(param_1);
      return;
    }
    if (param_3 < 4) {
      DebugMessageController::staNumChanged(param_1);
      return;
    }
    if (param_3 == 5) {
      DebugMessageController::lightLuxChanged(param_1);
      return;
    }
    return;
  }
  if (param_2 != 10) {
    if (param_2 != 1) {
      return;
    }
    pDVar2 = (DebugMessageController *)*param_4;
    if (param_3 == 2) {
      *pDVar2 = (DebugMessageController)(*(int *)(param_1 + 0x5c) != 0);
      return;
    }
    if (param_3 < 3) {
      if (param_3 == 0) {
        *pDVar2 = param_1[0x10];
        return;
      }
      if (param_3 == 1) {
        *(undefined4 *)pDVar2 = *(undefined4 *)(param_1 + 0x58);
        return;
      }
      return;
    }
    if (param_3 == 4) {
      *pDVar2 = param_1[0x68];
      return;
    }
    if (param_3 < 4) {
      *(undefined4 *)pDVar2 = *(undefined4 *)(param_1 + 0x60);
      return;
    }
    if (param_3 == 5) {
      *(undefined4 *)pDVar2 = *(undefined4 *)(param_1 + 100);
      return;
    }
    return;
  }
  puVar3 = (undefined8 *)param_4[1];
  puVar4 = (undefined4 *)*param_4;
  pcVar1 = (code *)*puVar3;
  if ((pcVar1 == DebugMessageController::debugChanged) && (puVar3[1] == 0)) {
    *puVar4 = 0;
    return;
  }
  if ((pcVar1 == DebugMessageController::signal4GValueChanged) && (puVar3[1] == 0)) {
    *puVar4 = 1;
    return;
  }
  if (pcVar1 == DebugMessageController::signal4GIsConnectedChanged) {
    if (puVar3[1] == 0) {
      *puVar4 = 2;
      return;
    }
  }
  else {
    if (pcVar1 != DebugMessageController::staNumChanged) {
      if (pcVar1 == DebugMessageController::isOnlineChanged) {
        if (puVar3[1] == 0) {
          *puVar4 = 4;
          return;
        }
        return;
      }
      goto LAB_006be9dc;
    }
    if (puVar3[1] == 0) {
      *puVar4 = 3;
      return;
    }
  }
  if (pcVar1 == DebugMessageController::isOnlineChanged) {
    return;
  }
LAB_006be9dc:
  if ((pcVar1 == DebugMessageController::lightLuxChanged) && (puVar3[1] == 0)) {
    *puVar4 = 5;
    return;
  }
  return;
}

