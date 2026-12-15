// 功能：功能未能确认；通过 param_1 + 0x48 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00301bdc
// address: 0x301bdc
// body: available
// range: 0x301bdc-0x301d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00301bdc(long param_1,double *param_2,int param_3,uint param_4)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  while( true ) {
    dVar4 = *param_2;
    dVar5 = param_2[1];
    dVar2 = param_2[6];
    dVar3 = param_2[7];
    if (param_3 == 0) break;
    dVar8 = dVar2 - dVar4;
    dVar11 = dVar3 - dVar5;
    dVar9 = -dVar8;
    if (0.0 <= dVar8) {
      dVar9 = dVar8;
    }
    dVar10 = -dVar11;
    if (0.0 <= dVar11) {
      dVar10 = dVar11;
    }
    dVar7 = param_2[4];
    dVar6 = param_2[5];
    dVar9 = (dVar10 + dVar9) * 0.25;
    dVar10 = dVar8 * (dVar5 - dVar6) - (dVar4 - dVar7) * dVar11;
    if (dVar10 < 0.0) {
      dVar10 = -dVar10;
    }
    dVar13 = param_2[2];
    dVar12 = param_2[3];
    if (dVar10 < dVar9) {
      dVar8 = dVar8 * (dVar5 - dVar12) - (dVar4 - dVar13) * dVar11;
      if (dVar8 < 0.0) {
        dVar8 = -dVar8;
      }
      if (dVar8 < dVar9) break;
    }
    param_2[0xc] = dVar2;
    param_2[0xd] = dVar3;
    dVar4 = (dVar13 + dVar4) * 0.5;
    dVar5 = (dVar12 + dVar5) * 0.5;
    dVar2 = (dVar7 + dVar2) * 0.5;
    param_3 = param_3 + -1;
    dVar3 = (dVar6 + dVar3) * 0.5;
    uVar1 = param_4 & 1;
    param_2[2] = dVar4;
    param_2[3] = dVar5;
    param_4 = param_4 & 2;
    param_2[10] = dVar2;
    param_2[0xb] = dVar3;
    dVar4 = (dVar4 + (dVar7 + dVar13) * 0.5) * 0.5;
    dVar5 = (dVar5 + (dVar6 + dVar12) * 0.5) * 0.5;
    dVar9 = (dVar2 + (dVar7 + dVar13) * 0.5) * 0.5;
    dVar2 = (dVar3 + (dVar6 + dVar12) * 0.5) * 0.5;
    param_2[4] = dVar4;
    param_2[5] = dVar5;
    param_2[8] = dVar9;
    param_2[9] = dVar2;
    param_2[6] = (dVar4 + dVar9) * 0.5;
    param_2[7] = (dVar5 + dVar2) * 0.5;
    FUN_00301bdc(param_1,param_2 + 6,param_3,uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x00301d44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x48))(param_1,param_4);
  return;
}

