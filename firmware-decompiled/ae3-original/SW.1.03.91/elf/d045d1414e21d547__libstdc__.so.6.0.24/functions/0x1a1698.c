// 功能：功能未能确认；检查 param_2 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: std::_Hash_bytes
// address: 0x1a1698
// body: available
// range: 0x1a1698-0x1a173f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Hash_bytes(void const*, unsigned long, unsigned long) */

ulong std::_Hash_bytes(void *param_1,ulong param_2,ulong param_3)

{
  byte *pbVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  plVar2 = (long *)((long)param_1 + (long)(int)((uint)param_2 & 0xfffffff8));
  uVar4 = param_2 * -0x395b586ca42e166b ^ param_3;
  for (; param_1 != plVar2; param_1 = (void *)((long)param_1 + 8)) {
    uVar4 = ((*(long *)param_1 * -0x395b586ca42e166b ^
             (ulong)(*(long *)param_1 * -0x395b586ca42e166b) >> 0x2f) * -0x395b586ca42e166b ^ uVar4)
            * -0x395b586ca42e166b;
  }
  if ((param_2 & 7) != 0) {
    uVar5 = 0;
    lVar3 = (long)((int)(param_2 & 7) + -1);
    do {
      pbVar1 = (byte *)((long)plVar2 + lVar3);
      lVar3 = lVar3 + -1;
      uVar5 = (ulong)*pbVar1 + uVar5 * 0x100;
    } while (-1 < (int)lVar3);
    uVar4 = (uVar5 ^ uVar4) * -0x395b586ca42e166b;
  }
  uVar4 = (uVar4 ^ uVar4 >> 0x2f) * -0x395b586ca42e166b;
  return uVar4 ^ uVar4 >> 0x2f;
}

