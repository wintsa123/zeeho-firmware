// 功能：功能未能确认；函数体调用了 FUN_00157200、FUN_00155b90。
// rea decompile_all
// name: __scalbl_finite
// address: 0x118600
// body: available
// range: 0x118600-0x11876f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1186cc to 0x120858 FUN_00120858 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x118738 to 0x118578 FUN_00118578 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __scalbl_finite(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_00157200(param_1,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_00157200(param_2,0xffffffffffffffff);
    if ((iVar1 == 0) && (iVar1 = FUN_00155b90(param_2,0xffffffffffffffff), iVar1 < 1)) {
      iVar1 = FUN_00155b90(param_2,0);
      if (iVar1 < 0) {
        uVar2 = FUN_001572d0(param_2);
        uVar3 = FUN_001573c8();
        iVar1 = FUN_00155a80(uVar3,param_2);
        if (iVar1 == 0) {
          FUN_00120858(param_1,uVar2);
          return;
        }
      }
      FUN_00118578(param_1,param_2);
      return;
    }
    iVar1 = FUN_00157200(param_2,param_2);
    if ((iVar1 == 0) && (iVar1 = FUN_00155b90(param_2,0), iVar1 < 1)) {
      iVar1 = FUN_00155a80(param_1,0);
      if (iVar1 == 0) {
        return;
      }
      FUN_001550b0(param_1,param_2);
      return;
    }
  }
  FUN_00155e20(param_1,param_2);
  return;
}

