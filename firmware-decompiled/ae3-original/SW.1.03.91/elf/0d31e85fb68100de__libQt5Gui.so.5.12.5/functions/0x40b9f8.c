// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0040b9f8
// address: 0x40b9f8
// body: available
// range: 0x40b9f8-0x40bc5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40ba6c to 0x40b550 FUN_0040b550 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40babc to 0x403a84 FUN_00403a84 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40bb0c to 0x402744 FUN_00402744 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40bb5c to 0x403ca4 FUN_00403ca4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40bb74 to 0x40b600 FUN_0040b600 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40bb8c to 0x40b79c FUN_0040b79c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40bbbc to 0x40b934 FUN_0040b934 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040b9f8(undefined1 *param_1,undefined8 param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  undefined1 *puVar5;
  
  while( true ) {
    bVar1 = FUN_0040198c();
    uVar4 = (ulong)bVar1;
    if (bVar1 == 0) break;
    switch(param_3) {
    case 1:
      uVar4 = FUN_0040b550(param_1,param_2);
      return uVar4;
    case 2:
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        return uVar4;
      }
      cVar2 = FUN_004026a0(param_1 + 2,param_2,param_1);
      if (cVar2 != '\0') {
        uVar4 = FUN_00403a84(param_1 + 4,param_2,param_1);
        return uVar4;
      }
      goto LAB_0040ba20;
    case 3:
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        return uVar4;
      }
      cVar2 = FUN_004026a0(param_1 + 2,param_2,param_1);
      if (cVar2 != '\0') {
        uVar4 = FUN_00402744(param_1 + 4,param_2,param_1);
        return uVar4;
      }
      goto LAB_0040ba20;
    case 4:
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        return uVar4;
      }
      cVar2 = FUN_004026a0(param_1 + 2,param_2,param_1);
      if (cVar2 != '\0') {
        uVar4 = FUN_00403ca4(param_1 + 4,param_2,param_1);
        return uVar4;
      }
      goto LAB_0040ba20;
    case 5:
      uVar4 = FUN_0040b600(param_1,param_2);
      return uVar4;
    case 6:
      uVar4 = FUN_0040b79c(param_1,param_2);
      return uVar4;
    case 7:
      bVar1 = FUN_0040198c();
      if ((bVar1 == 0) || (CONCAT11(*param_1,param_1[1]) != 1)) {
        return (ulong)bVar1;
      }
      cVar2 = FUN_003f85c8(param_2,param_1,8);
      if (cVar2 == '\0') {
        return 0;
      }
      iVar3 = FUN_003f8820(param_1 + 4);
      if (iVar3 == 0) {
        return 0;
      }
      puVar5 = (undefined1 *)FUN_004091d8(param_1);
      param_3 = (uint)CONCAT11(param_1[2],param_1[3]);
      param_1 = puVar5;
      break;
    case 8:
      uVar4 = FUN_0040b934(param_1,param_2);
      return uVar4;
    default:
      goto switchD_0040ba54_default;
    }
  }
LAB_0040ba20:
  uVar4 = 0;
switchD_0040ba54_default:
  return uVar4;
}

