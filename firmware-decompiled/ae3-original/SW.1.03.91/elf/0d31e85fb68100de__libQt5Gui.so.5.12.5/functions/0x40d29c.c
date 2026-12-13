// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0040d29c
// address: 0x40d29c
// body: available
// range: 0x40d29c-0x40d39f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40d300 to 0x406174 FUN_00406174 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d32c to 0x3fea6c FUN_003fea6c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d33c to 0x3fec70 FUN_003fec70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0040d29c(undefined1 *param_1,undefined8 param_2,uint param_3)

{
  bool bVar1;
  undefined1 *puVar2;
  
  do {
    switch(param_3) {
    case 1:
    case 2:
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        bVar1 = CONCAT11(*param_1,param_1[1]) == 2;
LAB_0040d2f0:
        if (!bVar1) {
switchD_0040d2cc_default:
          return &DAT_00466bd0;
        }
      }
      puVar2 = (undefined1 *)FUN_00406174(param_1 + 2);
      return puVar2;
    case 3:
    case 4:
    case 5:
    case 6:
      bVar1 = CONCAT11(*param_1,param_1[1]) == 1;
      goto LAB_0040d2f0;
    case 7:
      puVar2 = (undefined1 *)FUN_003fea6c(param_1);
      return puVar2;
    case 8:
      puVar2 = (undefined1 *)FUN_003fec70(param_1);
      return puVar2;
    case 9:
      if (CONCAT11(*param_1,param_1[1]) != 1) goto switchD_0040d2cc_default;
      puVar2 = (undefined1 *)FUN_0040c840(param_1);
      param_3 = (uint)CONCAT11(param_1[2],param_1[3]);
      param_1 = puVar2;
      break;
    default:
      goto switchD_0040d2cc_default;
    }
  } while( true );
}

