// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00101920
// address: 0x101920
// body: available
// range: 0x101920-0x1019b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9fe9810ba67f86570d540f89cb1beb4ea51d2c05ebc610d0f2f3a76fe7570349
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101920(long param_1,ulong param_2,int *param_3,ulong param_4,char param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  ulong uVar5;
  long lVar6;
  char acStack_18 [24];
  
  uVar5 = (ulong)*param_3;
  if (param_4 == 0) {
    *param_3 = *param_3 + 1;
    *(undefined1 *)(param_1 + uVar5) = 0x30;
    return;
  }
  lVar6 = 0;
  do {
    uVar1 = (uint)param_4 & 0xf;
    iVar3 = (int)lVar6;
    cVar4 = (char)uVar1;
    param_4 = param_4 >> 4;
    cVar2 = cVar4 + param_5 + -10;
    if (uVar1 < 10) {
      cVar2 = cVar4 + '0';
    }
    acStack_18[lVar6] = cVar2;
    lVar6 = lVar6 + 1;
  } while (param_4 != 0);
  for (lVar6 = (long)iVar3; -1 < (int)lVar6 && uVar5 < param_2; lVar6 = lVar6 + -1) {
    *(char *)(param_1 + uVar5) = acStack_18[lVar6];
    uVar5 = uVar5 + 1;
  }
  *param_3 = (int)uVar5;
  return;
}

