// 功能：功能未能确认；检查条件 param_7 == 0。
// rea decompile_all
// name: FUN_0014e60c
// address: 0x14e60c
// body: available
// range: 0x14e60c-0x14e79f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014e60c(uint *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined8 param_5,int param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint *extraout_x18;
  
  if (param_7 == 0) {
    puVar6 = param_1 + 0xc2;
  }
  else {
    puVar6 = param_1 + 0x246;
    param_1 = param_1 + 0x184;
  }
  *param_1 = 0;
  *puVar6 = 0;
  FUN_0014e508(0);
  FUN_0014e508(1,param_4,param_5);
  uVar4 = *param_1;
  uVar2 = *extraout_x18;
  if (uVar4 != 0) {
    puVar6 = param_1 + 2;
    uVar7 = uVar4;
    do {
      uVar1 = *puVar6;
      if ((1 < uVar7) && ((int)(puVar6[0xc] - uVar1) < (int)puVar6[1])) {
        puVar6[1] = puVar6[0xc] - uVar1;
      }
      uVar7 = uVar7 - 1;
      puVar6[2] = puVar6[1] + uVar1;
      puVar6[3] = uVar1;
      puVar6 = puVar6 + 0xc;
    } while (uVar7 != 0);
  }
  if (uVar2 != 0) {
    puVar6 = extraout_x18 + 2;
    uVar7 = uVar2;
    do {
      uVar1 = *puVar6;
      if ((1 < uVar7) && ((int)puVar6[1] < (int)(uVar1 - puVar6[0xc]))) {
        puVar6[1] = uVar1 - puVar6[0xc];
      }
      uVar7 = uVar7 - 1;
      puVar6[2] = uVar1;
      puVar6[3] = puVar6[1] + uVar1;
      puVar6 = puVar6 + 0xc;
    } while (uVar7 != 0);
  }
  iVar8 = 2;
  puVar6 = param_1 + 2;
  while( true ) {
    if (uVar4 != 0) {
      puVar6[3] = puVar6[3] - param_6;
      puVar5 = puVar6 + (ulong)(uVar4 - 1) * 0xc;
      uVar4 = puVar6[2];
      for (; puVar5 != puVar6; puVar6 = puVar6 + 0xc) {
        iVar3 = (int)(puVar6[0xf] - uVar4) / 2;
        if (iVar3 < param_6) {
          uVar4 = iVar3 + uVar4;
          puVar6[2] = uVar4;
          puVar6[0xf] = uVar4;
        }
        else {
          puVar6[2] = uVar4 + param_6;
          puVar6[0xf] = puVar6[0xf] - param_6;
        }
        uVar4 = puVar6[0xe];
      }
      puVar5[2] = uVar4 + param_6;
    }
    if (iVar8 == 1) break;
    iVar8 = 1;
    puVar6 = extraout_x18 + 2;
    uVar4 = uVar2;
  }
  return;
}

