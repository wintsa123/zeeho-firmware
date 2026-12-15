// 功能：功能未能确认；可见计算字符串长度、复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_00129804
// address: 0x129804
// body: available
// range: 0x129804-0x1298f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00129804(int param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  char *pcVar3;
  size_t sVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  
  lVar2 = (long)_environ;
  lVar5 = 0;
  do {
    lVar7 = lVar5 * 8;
    uVar1 = (int)lVar5 + 1;
    lVar5 = lVar5 + 1;
  } while (*(long *)((long)_environ + lVar7) != 0);
  _environ = malloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
  if (_environ != (undefined8 *)0x0) {
    lVar5 = 0;
    puVar6 = _environ;
    do {
      pcVar3 = *(char **)(lVar2 + lVar5 * 8);
      if (pcVar3 == (char *)0x0) {
        *puVar6 = 0;
        lVar7 = *param_2;
        if ((int)lVar5 == 0) {
          pcVar3 = (char *)param_2[(long)param_1 + -1];
          sVar4 = strlen(pcVar3);
          pcVar3 = pcVar3 + sVar4;
        }
        else {
          pcVar3 = *(char **)(lVar2 + lVar5 * 8 + -8);
          sVar4 = strlen(pcVar3);
          pcVar3 = pcVar3 + sVar4;
        }
        DAT_00150e78 = (long)pcVar3 - lVar7;
        if (DAT_00150e78 < 2) {
          return;
        }
        DAT_00150e80 = param_2;
        return;
      }
      pcVar3 = strdup(pcVar3);
      *puVar6 = pcVar3;
      lVar5 = lVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (pcVar3 != (char *)0x0);
  }
  return;
}

