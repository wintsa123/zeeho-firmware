// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0022b694
// address: 0x22b694
// body: available
// range: 0x22b694-0x22b747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22b6d0 to 0x22b5c8 FUN_0022b5c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022b694(long param_1,undefined4 param_2,undefined4 param_3,ulong *param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  
  lVar1 = *(long *)(param_1 + 0x28);
  switch(param_2) {
  case 0x1008:
    lVar3 = lVar1 + 8;
    goto LAB_0022b6d0;
  case 0x1009:
    lVar3 = lVar1 + 0x18;
    lVar1 = lVar1 + 0x10;
LAB_0022b6d0:
    uVar2 = FUN_0022b5c8(lVar1,lVar3,param_4,param_3);
    return uVar2;
  case 0x100a:
    uVar4 = *param_4;
    if ((uVar4 < 2) || ((uVar4 - 1 & uVar4) != 0)) {
      return 0;
    }
    *(ulong *)(lVar1 + 0x20) = uVar4;
    break;
  case 0x100b:
    if (*param_4 == 0) {
      return 0;
    }
    *(ulong *)(lVar1 + 0x28) = *param_4;
    break;
  case 0x100c:
    if (*param_4 == 0) {
      return 0;
    }
    *(ulong *)(lVar1 + 0x30) = *param_4;
    break;
  case 0x100d:
    if (*param_4 == 0) {
      return 0;
    }
    *(ulong *)(lVar1 + 0x38) = *param_4;
    break;
  default:
    return 0xfffffffe;
  }
  return 1;
}

