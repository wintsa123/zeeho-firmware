// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_0021ff30
// address: 0x21ff30
// body: available
// range: 0x21ff30-0x22001b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0021ff30(long param_1,char *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (param_1 == 0) {
    pcVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
  }
  else {
    pcVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    if ((*(uint *)(param_1 + 0x5c) & 2) != 0) {
      pcVar4 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz./";
    }
  }
  pcVar5 = param_2;
  for (; 0 < param_4; param_4 = param_4 + -3) {
    uVar3 = (ulong)*param_3 << 0x10;
    if (param_4 < 3) {
      if (param_4 == 2) {
        uVar3 = uVar3 | (ulong)param_3[1] << 8;
      }
      *pcVar5 = pcVar4[uVar3 >> 0x12];
      pcVar5[1] = pcVar4[uVar3 >> 0xc & 0x3f];
      if (param_4 == 1) {
        cVar2 = '=';
      }
      else {
        cVar2 = pcVar4[uVar3 >> 6 & 0x3f];
      }
      pcVar5[2] = cVar2;
      pcVar5[3] = '=';
    }
    else {
      uVar3 = uVar3 | (ulong)param_3[1] << 8;
      bVar1 = param_3[2];
      *pcVar5 = pcVar4[*param_3 >> 2];
      pcVar5[1] = pcVar4[uVar3 >> 0xc & 0x3f];
      pcVar5[2] = pcVar4[(uVar3 | bVar1) >> 6 & 0x3f];
      pcVar5[3] = pcVar4[(ulong)bVar1 & 0x3f];
    }
    param_3 = param_3 + 3;
    pcVar5 = pcVar5 + 4;
  }
  *pcVar5 = '\0';
  return (int)pcVar5 - (int)param_2;
}

