// 功能：功能未能确认；可见将 0xff 写入 puVar6 偏移 1 处的操作。
// rea decompile_all
// name: FUN_004189b8
// address: 0x4189b8
// body: available
// range: 0x4189b8-0x418b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4189f8 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x418b08 to 0x41711c FUN_0041711c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004189b8(long param_1,undefined8 param_2,undefined1 *param_3,ulong param_4,
                 undefined4 param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  char *pcVar7;
  code *pcVar8;
  
  if (*(int *)(param_1 + 0x268) == 9) {
    if ((*(byte *)(param_1 + 0xfe8) & 1) == 0) {
      pcVar7 = "RRM: Ignoring link measurement request. Not RRM network";
    }
    else if ((*(uint *)(param_1 + 0x3c0) >> 3 & 1) == 0) {
      pcVar7 = "RRM: Measurement report failed. TX power insertion not supported";
    }
    else {
      if (2 < param_4) {
        uVar1 = *param_3;
        uVar2 = FUN_00415d58(param_5);
        lVar5 = FUN_00416fcc(0xb);
        if (lVar5 != 0) {
          FUN_00417c68(lVar5,5);
          FUN_00417c68(lVar5,3);
          puVar6 = (undefined8 *)FUN_00417188(lVar5,9);
          *puVar6 = CONCAT17(uVar2,(uint7)CONCAT42(2,CONCAT11(0x23,uVar1)));
          *(undefined1 *)(puVar6 + 1) = 0xff;
          FUN_00417ce4("RRM: Link measurement report",lVar5);
          pcVar8 = *(code **)(*(long *)(param_1 + 0x240) + 0x220);
          if ((pcVar8 == (code *)0x0) ||
             (iVar3 = (*pcVar8)(*(undefined8 *)(param_1 + 0x160),*(undefined4 *)(param_1 + 0x134),0,
                                param_2,param_1 + 0x48,param_1 + 0x100,*(undefined8 *)(lVar5 + 0x10)
                                ,*(undefined8 *)(lVar5 + 8),0), iVar3 != 0)) {
            FUN_004161dc(5,"RRM: Link measurement report failed. Send action failed");
          }
          FUN_0041711c(lVar5);
          return;
        }
        pcVar7 = "RRM: Link measurement report failed. Buffer allocation failed";
        uVar4 = 5;
        goto LAB_004189e8;
      }
      pcVar7 = "RRM: Link measurement report failed. Request too short";
    }
  }
  else {
    pcVar7 = "RRM: Ignoring link measurement request. Not associated";
  }
  uVar4 = 3;
LAB_004189e8:
  FUN_004161dc(uVar4,pcVar7);
  return;
}

