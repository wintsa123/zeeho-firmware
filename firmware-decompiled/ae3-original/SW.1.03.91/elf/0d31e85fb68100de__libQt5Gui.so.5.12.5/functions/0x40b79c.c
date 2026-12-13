// 功能：功能未能确认；函数体调用了 FUN_0040198c、FUN_004026a0。
// rea decompile_all
// name: FUN_0040b79c
// address: 0x40b79c
// body: available
// range: 0x40b79c-0x40b933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40b830 to 0x4036f0 FUN_004036f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40b930 to 0x403508 FUN_00403508 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040b79c(undefined1 *param_1,undefined8 param_2)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  
  bVar2 = FUN_0040198c();
  if (bVar2 != 0) {
    sVar1 = CONCAT11(*param_1,param_1[1]);
    if (sVar1 == 2) {
      cVar3 = FUN_004026a0(param_1 + 2,param_2,param_1);
      if ((((cVar3 != '\0') && (cVar3 = FUN_00402de4(param_1 + 4,param_2,param_1), cVar3 != '\0'))
          && (cVar3 = FUN_00402de4(param_1 + 6,param_2,param_1), cVar3 != '\0')) &&
         (cVar3 = FUN_00402de4(param_1 + 8,param_2,param_1), cVar3 != '\0')) {
        puVar5 = param_1 + 10;
LAB_0040b824:
        uVar4 = FUN_004036f0(puVar5,param_2,param_1);
        return uVar4;
      }
    }
    else if (sVar1 == 3) {
      cVar3 = FUN_0040382c(param_1 + 2,param_2,param_1);
      if (cVar3 != '\0') {
        puVar5 = (undefined1 *)FUN_003fcff4(param_1 + 2);
        cVar3 = FUN_0040382c(puVar5,param_2,param_1);
        if ((cVar3 != '\0') && (CONCAT11(*puVar5,puVar5[1]) != 0)) {
          uVar6 = FUN_003fcff4(puVar5);
          cVar3 = FUN_0040382c(uVar6,param_2,param_1);
          if (cVar3 != '\0') {
            uVar6 = FUN_003fd014(uVar6);
            uVar4 = FUN_00403508(uVar6,param_2);
            return uVar4;
          }
        }
      }
    }
    else {
      if (sVar1 != 1) {
        return (ulong)bVar2;
      }
      cVar3 = FUN_004026a0(param_1 + 2,param_2,param_1);
      if (cVar3 != '\0') {
        puVar5 = param_1 + 4;
        goto LAB_0040b824;
      }
    }
  }
  return 0;
}

