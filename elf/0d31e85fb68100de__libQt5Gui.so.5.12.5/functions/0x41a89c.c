// 功能：功能未能确认；函数体调用了 FUN_003f85c8。
// rea decompile_all
// name: FUN_0041a89c
// address: 0x41a89c
// body: available
// range: 0x41a89c-0x41a9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41a9bc to 0x3f85c8 FUN_003f85c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041a89c(undefined1 *param_1,undefined8 param_2)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  undefined8 uVar9;
  
  cVar8 = FUN_003f85c8(param_2,param_1,4);
  if (cVar8 == '\0') {
    return 0;
  }
  if (CONCAT11(*param_1,param_1[1]) == 1) {
    cVar8 = FUN_003f85c8(param_2,param_1,0x10);
    if (cVar8 == '\0') {
      return 0;
    }
    uVar2 = param_1[8];
    uVar3 = param_1[9];
    uVar1 = (uint)CONCAT11(param_1[0xe],param_1[0xf]);
    if ((((CONCAT11(uVar2,uVar3) + 1) * 4 <= uVar1) &&
        (uVar4 = param_1[10], uVar5 = param_1[0xb], CONCAT11(uVar4,uVar5) < 0x401)) &&
       (uVar1 < 0x401)) {
      uVar6 = param_1[4];
      uVar7 = param_1[5];
      cVar8 = FUN_003f85c8(param_2,param_1,CONCAT11(uVar6,uVar7));
      if (cVar8 == '\0') {
        return 0;
      }
      uVar9 = FUN_003f85c8(param_2,param_1 + CONCAT11(uVar6,uVar7),
                           (uint)CONCAT11(uVar4,uVar5) * (uint)CONCAT11(uVar2,uVar3) +
                           CONCAT11(param_1[0xc],param_1[0xd]) * uVar1);
      return uVar9;
    }
  }
  return 0;
}

