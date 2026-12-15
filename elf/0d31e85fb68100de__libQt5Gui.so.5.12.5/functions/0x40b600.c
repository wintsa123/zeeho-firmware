// 功能：功能未能确认；函数体调用了 FUN_0040198c、FUN_004026a0。
// rea decompile_all
// name: FUN_0040b600
// address: 0x40b600
// body: available
// range: 0x40b600-0x40b79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40b6a0 to 0x4033a0 FUN_004033a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40b798 to 0x3ffcc8 FUN_003ffcc8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040b600(undefined1 *param_1,undefined8 param_2)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  short sVar4;
  byte bVar5;
  char cVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  
  bVar5 = FUN_0040198c();
  if (bVar5 != 0) {
    sVar4 = CONCAT11(*param_1,param_1[1]);
    if (sVar4 == 2) {
      cVar6 = FUN_004026a0(param_1 + 2,param_2,param_1);
      if ((cVar6 != '\0') && (cVar6 = FUN_00402de4(param_1 + 4,param_2,param_1), cVar6 != '\0')) {
        puVar7 = param_1 + 6;
LAB_0040b690:
        uVar8 = FUN_004033a0(puVar7,param_2,param_1);
        return uVar8;
      }
    }
    else if (sVar4 == 3) {
      cVar6 = FUN_003f85c8(param_2,param_1,6);
      if (cVar6 != '\0') {
        uVar2 = param_1[2];
        uVar3 = param_1[3];
        uVar1 = (uint)CONCAT11(uVar2,uVar3);
        if (uVar1 != 0) {
          puVar7 = param_1 + 6;
          cVar6 = FUN_003ffcc8(param_2,puVar7,2,uVar1);
          if (cVar6 != '\0') {
            puVar9 = puVar7;
            while (cVar6 = FUN_004026a0(puVar9,param_2,param_1), cVar6 != '\0') {
              puVar9 = puVar9 + 2;
              if (puVar9 == param_1 + (ulong)(uVar1 - 1) * 2 + 8) {
                uVar8 = FUN_003ffcc8(param_2,puVar7 + (ulong)CONCAT11(uVar2,uVar3) * 2,4,
                                     CONCAT11(param_1[4],param_1[5]));
                return uVar8;
              }
            }
          }
        }
      }
    }
    else {
      if (sVar4 != 1) {
        return (ulong)bVar5;
      }
      cVar6 = FUN_004026a0(param_1 + 2,param_2,param_1);
      if (cVar6 != '\0') {
        puVar7 = param_1 + 4;
        goto LAB_0040b690;
      }
    }
  }
  return 0;
}

