// 功能：功能未能确认；检查条件 *param_1 == 0x3a。
// rea decompile_all
// name: FUN_0047dac0
// address: 0x47dac0
// body: available
// range: 0x47dac0-0x47db67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0047dac0(byte *param_1,undefined2 *param_2)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  long lVar6;
  
  lVar6 = 0;
  *param_2 = 1;
  do {
    pbVar1 = param_1 + 2;
    cVar5 = '\0';
    bVar3 = false;
    do {
      bVar2 = *param_1;
      bVar4 = bVar2 - 0x30;
      if (9 < bVar4) {
        if (5 < (byte)((bVar2 | 0x20) + 0x9f)) {
          if ((!bVar3) || (bVar2 != 0x3a && bVar2 != 0)) {
            return 0xffffffff;
          }
          break;
        }
        bVar4 = (bVar2 | 0x20) + 0xa9;
      }
      param_1 = param_1 + 1;
      cVar5 = bVar4 + cVar5 * '\x10';
      bVar3 = true;
    } while (param_1 != pbVar1);
    *(char *)((long)param_2 + lVar6 + 2) = cVar5;
    if (lVar6 == 5) {
      return (ulong)*param_1;
    }
    if (*param_1 == 0x3a) {
      param_1 = param_1 + 1;
    }
    lVar6 = lVar6 + 1;
  } while( true );
}

