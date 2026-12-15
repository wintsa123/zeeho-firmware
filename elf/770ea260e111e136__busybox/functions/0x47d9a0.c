// 功能：功能未能确认；可见返回表达式 param_2 + 4。
// rea decompile_all
// name: FUN_0047d9a0
// address: 0x47d9a0
// body: available
// range: 0x47d9a0-0x47dabf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0047d9a0(undefined1 *param_1,char *param_2,long param_3)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 < &DAT_00002710) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    param_1 = (undefined1 *)((long)param_1 * 10);
    do {
      param_1 = (undefined1 *)((ulong)param_1 >> 10);
      uVar5 = uVar5 + 1;
    } while ((undefined1 *)0x270f < param_1);
  }
  uVar3 = (uint)param_1;
  uVar2 = uVar3 / 10;
  uVar6 = uVar3 % 10;
  if (uVar5 == 0) {
    cVar4 = " 123456789"[uVar3 / 1000];
    *param_2 = cVar4;
    pcVar1 = "0123456789";
    if (cVar4 == ' ') {
      pcVar1 = " 123456789";
    }
    cVar4 = pcVar1[(uVar3 / 100) % 10];
    param_2[1] = cVar4;
    if (cVar4 != ' ') {
      pcVar1 = "0123456789";
    }
    param_2[2] = pcVar1[uVar2 % 10];
    cVar4 = "0123456789"[uVar6];
  }
  else {
    if (uVar2 < 10) {
      *param_2 = "0123456789"[uVar2];
      cVar4 = '.';
    }
    else {
      cVar4 = " 123456789"[uVar3 / 1000];
      *param_2 = cVar4;
      pcVar1 = "0123456789";
      if (cVar4 == ' ') {
        pcVar1 = " 123456789";
      }
      uVar6 = uVar2 % 10;
      cVar4 = pcVar1[(uVar3 / 100) % 10];
    }
    param_2[1] = cVar4;
    param_2[2] = "0123456789"[uVar6];
    cVar4 = *(char *)(param_3 + (ulong)uVar5);
  }
  param_2[3] = cVar4;
  return param_2 + 4;
}

