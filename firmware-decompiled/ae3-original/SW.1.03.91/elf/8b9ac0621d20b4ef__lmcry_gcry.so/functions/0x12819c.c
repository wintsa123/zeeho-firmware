// 功能：功能未能确认；可见调用方 getOrdinal。
// rea decompile_all
// name: FUN_0012819c
// address: 0x12819c
// body: available
// range: 0x12819c-0x1282bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0012819c(long param_1)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  
  uVar2 = *(ushort *)(param_1 + 10);
  if (0x82 < (ushort)(uVar2 - 0x7b2)) {
    (*DAT_0016b440)(0,0xfffff448,
                    "syslogTime2time_t: invalid year %d in timestamp - returning 1970-01-01 instead"
                   );
    return 0;
  }
  uVar1 = (uint)(byte)(*(byte *)(param_1 + 1) - 2);
  if (uVar1 < 0xb) {
    lVar4 = (long)*(short *)(&DAT_0014bc60 + (ulong)uVar1 * 2);
  }
  else {
    lVar4 = 0;
  }
  if (((((short)uVar2 % 100 != 0) && ((uVar2 & 3) == 0)) || ((short)uVar2 == 2000)) &&
     (2 < *(byte *)(param_1 + 1))) {
    lVar4 = lVar4 + 1;
  }
  iVar3 = (uint)*(byte *)(param_1 + 7) * 0x3c + (uint)*(byte *)(param_1 + 8) * 0xe10;
  if (*(char *)(param_1 + 9) == '+') {
    iVar3 = -iVar3;
  }
  return (ulong)*(byte *)(param_1 + 5) +
         *(long *)(&DAT_0014bc78 + (long)((short)uVar2 + -0x7b0) * 8) + 1 +
         ((ulong)*(byte *)(param_1 + 2) + lVar4 + -1) * 0x15180 +
         (long)(int)((uint)*(byte *)(param_1 + 3) * 0xe10) + (ulong)*(byte *)(param_1 + 4) * 0x3c +
         (long)iVar3;
}

