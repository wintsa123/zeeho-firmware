// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00462630
// address: 0x462630
// body: available
// range: 0x462630-0x462723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4626b8 to 0x40e7a8 FUN_0040e7a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00462630(long param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  
  if (param_2 == 0) {
    iVar1 = FUN_004617b8();
    if (iVar1 == 0) {
      uVar3 = *(undefined8 *)(**(long **)(param_1 + 0x40) + 0x948);
      uVar2 = FUN_00461f5c(**(long **)(param_1 + 0x40),
                           *(undefined1 *)(*(long *)(param_1 + 0x18) + 0x25));
      FUN_00428244(uVar3,3,"ACS-COMPLETED freq=%d channel=%d",uVar2,
                   *(undefined1 *)(*(long *)(param_1 + 0x18) + 0x25));
      iVar1 = FUN_004622a8(param_1);
      if (-1 < iVar1) {
        if (iVar1 == 1) {
          FUN_00427ff0(2,"Interface initialization will be completed in a callback");
          return 0;
        }
        iVar1 = 0;
      }
      goto LAB_004626a8;
    }
    if (iVar1 == 2) {
      pcVar4 = "ACS error - reported complete, but no result available";
    }
    else {
      pcVar4 = "ACS picked unusable channels";
    }
    FUN_00427ff0(5,pcVar4);
    FUN_00428244(*(undefined8 *)(**(long **)(param_1 + 0x40) + 0x948),3,"ACS-FAILED ");
    FUN_00461888(param_1);
  }
  iVar1 = -1;
LAB_004626a8:
  uVar3 = FUN_0040e7a8(param_1,iVar1);
  return uVar3;
}

