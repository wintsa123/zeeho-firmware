// 功能：功能未能确认；检查条件 param_1 < 100000。
// rea decompile_all
// name: FUN_0047d828
// address: 0x47d828
// body: available
// range: 0x47d828-0x47d99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0047d828(ulong param_1,char *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_1 < 100000) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    param_1 = param_1 * 10;
    do {
      param_1 = param_1 >> 10;
      uVar6 = uVar6 + 1;
    } while (99999 < param_1);
  }
  uVar3 = (uint)param_1;
  uVar1 = uVar3 / 10;
  uVar2 = uVar3 / 100;
  uVar7 = uVar3 % 10;
  if (uVar6 == 0) {
    cVar4 = " 123456789"[uVar3 / 10000];
    *param_2 = cVar4;
    pcVar5 = "0123456789";
    if (cVar4 == ' ') {
      pcVar5 = " 123456789";
    }
    cVar4 = pcVar5[(uVar3 / 1000) % 10];
    param_2[1] = cVar4;
    if (cVar4 != ' ') {
      pcVar5 = "0123456789";
    }
    cVar4 = pcVar5[uVar2 % 10];
    param_2[2] = cVar4;
    if (cVar4 != ' ') {
      pcVar5 = "0123456789";
    }
    param_2[3] = pcVar5[uVar1 % 10];
    cVar4 = "0123456789"[uVar7];
  }
  else {
    if (uVar1 < 100) {
      cVar4 = " 123456789"[uVar2];
      *param_2 = cVar4;
      pcVar5 = "0123456789";
      if (cVar4 == ' ') {
        pcVar5 = " 123456789";
      }
      param_2[1] = pcVar5[uVar1 % 10];
      cVar4 = '.';
    }
    else {
      cVar4 = " 123456789"[uVar3 / 10000];
      *param_2 = cVar4;
      pcVar5 = "0123456789";
      if (cVar4 == ' ') {
        pcVar5 = " 123456789";
      }
      cVar4 = pcVar5[(uVar3 / 1000) % 10];
      uVar7 = uVar1 % 10;
      param_2[1] = cVar4;
      if (cVar4 != ' ') {
        pcVar5 = "0123456789";
      }
      cVar4 = pcVar5[uVar2 % 10];
    }
    param_2[2] = cVar4;
    param_2[3] = "0123456789"[uVar7];
    cVar4 = *(char *)(param_3 + (ulong)uVar6);
  }
  param_2[4] = cVar4;
  return param_2 + 5;
}

