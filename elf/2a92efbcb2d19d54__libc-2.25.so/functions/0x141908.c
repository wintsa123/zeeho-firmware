// 功能：功能未能确认；检查条件 *param_2 < 2。
// rea decompile_all
// name: FUN_00141908
// address: 0x141908
// body: available
// range: 0x141908-0x141a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00141908(undefined8 *param_1,ulong *param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar3;
  undefined8 *puVar2;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  if (*param_2 < 2) {
    if (*param_2 == 1) {
      lVar5 = 0;
      uVar6 = 1;
      if (0 < param_3) {
        while( true ) {
          param_1[lVar5] = uVar6;
          lVar5 = lVar5 + 1;
          if (param_3 == lVar5) break;
          uVar6 = param_2[lVar5];
        }
      }
    }
    else {
      puVar2 = param_1;
      if (0 < param_3) {
        do {
          puVar3 = puVar2 + 1;
          *puVar2 = 0;
          puVar2 = puVar3;
        } while (param_1 + param_3 != puVar3);
      }
    }
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_001413d0();
  }
  lVar5 = param_3 * 8;
  param_1[param_3] = uVar4;
  if (1 < param_3) {
    lVar7 = 8;
    do {
      while( true ) {
        uVar6 = *(ulong *)((long)param_2 + lVar7);
        lVar1 = (long)param_1 + lVar7;
        uVar4 = 0;
        if (uVar6 < 2) break;
        uVar4 = FUN_001403d8(lVar1,param_2,param_3,uVar6);
        *(undefined8 *)((long)param_1 + lVar7 + lVar5) = uVar4;
        lVar7 = lVar7 + 8;
        if (lVar5 == lVar7) {
          return;
        }
      }
      if (uVar6 == 1) {
        uVar4 = FUN_00140388(lVar1,lVar1,param_2,param_3);
      }
      *(undefined8 *)((long)param_1 + lVar7 + lVar5) = uVar4;
      lVar7 = lVar7 + 8;
    } while (lVar5 != lVar7);
  }
  return;
}

