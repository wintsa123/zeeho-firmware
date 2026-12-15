// 功能：功能未能确认；函数体调用了 FUN_00328378。
// rea decompile_all
// name: FUN_00328628
// address: 0x328628
// body: available
// range: 0x328628-0x32871b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00328628(long param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *extraout_x8;
  long *extraout_x8_00;
  long *plVar7;
  long extraout_x9;
  
  if (param_1 == 0 || param_2 == (long *)0x0) {
    uVar6 = 1;
  }
  else {
    if ((param_2[4] != -1) || ((int)param_2[5] != -1)) {
      plVar3 = (long *)FUN_00328378(param_3,param_2[4],param_2[5],param_1);
      uVar6 = 2;
      if (param_2 == plVar3) {
        plVar7 = (long *)param_2[2];
        lVar5 = *param_2;
        plVar3 = extraout_x8;
        if (param_2 == plVar7) {
          if (lVar5 == 0) {
            plVar7 = (long *)plVar7[1];
          }
          else {
            plVar7 = (long *)FUN_00328378(plVar7[4],plVar7[5]);
            plVar7[1] = *(long *)(extraout_x9 + 8);
            plVar3 = extraout_x8_00;
          }
        }
        else {
          lVar4 = param_2[1];
          lVar1 = param_2[4];
          lVar2 = param_2[5];
          plVar7[3] = param_2[3];
          *plVar7 = lVar5;
          plVar7[1] = lVar4;
          lVar5 = param_2[3];
          plVar7[4] = lVar1;
          plVar7[5] = lVar2;
          *(long **)(lVar5 + 0x10) = plVar7;
        }
        uVar6 = 0;
        *plVar3 = (long)plVar7;
      }
      return uVar6;
    }
    if ((long *)param_2[2] == param_2) {
      uVar6 = 3;
    }
    else {
      lVar5 = param_2[3];
      uVar6 = 0;
      *(long **)(lVar5 + 0x10) = (long *)param_2[2];
      *(long *)(param_2[2] + 0x18) = lVar5;
      param_2[2] = (long)param_2;
      *param_3 = param_1;
    }
  }
  return uVar6;
}

