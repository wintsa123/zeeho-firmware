// 功能：功能未能确认；根据 uVar1 & 0xffff 分派处理分支。
// rea decompile_all
// name: FUN_00111a10
// address: 0x111a10
// body: available
// range: 0x111a10-0x111b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x111b04 to 0x133680 FUN_00133680 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x111b14 to 0x135804 FUN_00135804 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x111b24 to 0x137064 FUN_00137064 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00111a10(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  
  if (((*(int *)(param_1 + 0x121c) != 0x10) &&
      ((*(int *)(param_1 + 0x121c) != 0x30 || (*(long *)(param_1 + 0x3018) < 1)))) ||
     (uVar2 = FUN_00110e74(param_1), (int)uVar2 == 0)) {
    uVar1 = *(uint *)(param_1 + 0x2fc8);
    if ((uVar1 & 0xfff0000) == 0xd0000) {
      if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
        if (*(int *)(param_1 + 0x2fa0) != 0) {
          return 0x1d;
        }
        uVar3 = uVar1 & 0x30000000;
        if (uVar3 == 0 || uVar3 == 0x30000000) {
          uVar3 = 0x10000000;
        }
        *(uint *)(param_1 + 0x2f8c) = uVar3;
        uVar2 = FUN_00111664(param_1,0);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        *(code **)(param_1 + 0x3110) = FUN_00111664;
      }
      *(undefined1 **)(param_1 + 0x3130) = &LAB_001119dc;
      *(int *)(param_1 + 0x3048) = *(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4);
      switch(uVar1 & 0xffff) {
      case 2:
      case 4:
      case 5:
        uVar2 = FUN_00133680(param_1);
        return uVar2;
      default:
        uVar2 = 0;
        break;
      case 6:
        uVar2 = FUN_00135804(param_1);
        return uVar2;
      case 7:
        uVar2 = FUN_00137064(param_1);
        return uVar2;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

