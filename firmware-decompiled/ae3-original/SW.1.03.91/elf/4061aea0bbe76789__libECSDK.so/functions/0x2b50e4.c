// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_002b50e4
// address: 0x2b50e4
// body: available
// range: 0x2b50e4-0x2b50e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_002b50e4(long *param_1,int *param_2,byte *param_3)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  
  uVar4 = (uint)*param_3;
  if (*param_3 == 0) {
    uVar7 = 0x1505;
  }
  else {
    uVar7 = 0x1505;
    pbVar5 = param_3;
    do {
      uVar7 = uVar4 ^ uVar7 * 0x21;
      pbVar5 = pbVar5 + 1;
      uVar4 = (uint)*pbVar5;
    } while (uVar4 != 0);
  }
  if (*param_2 != 0) {
    lVar3 = (long)(int)(*param_2 - 1U & uVar7);
    puVar1 = (uint *)(*param_1 + lVar3 * 8);
    for (puVar6 = *(uint **)(*param_1 + lVar3 * 8); puVar6 != (uint *)0x0;
        puVar6 = *(uint **)(puVar6 + 8)) {
      if ((*puVar6 == uVar7) && (iVar2 = strcmp(*(char **)(puVar6 + 2),(char *)param_3), iVar2 == 0)
         ) {
        return puVar1;
      }
      puVar1 = puVar6 + 8;
    }
  }
  return (uint *)0x0;
}

