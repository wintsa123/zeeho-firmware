// 功能：解析 ByteRange。
// rea decompile_all
// name: parseByteRange
// address: 0x17a7f4
// body: available
// range: 0x17a7f4-0x17aa0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


status_t_conflict parseByteRange(AString *line,uint64_t curOffset,uint64_t *length,uint64_t *offset)

{
  int iVar1;
  ulonglong uVar2;
  ushort **ppuVar3;
  uint64_t *offset_local;
  uint64_t *length_local;
  uint64_t curOffset_local;
  AString *line_local;
  char *pEnd_1;
  char *pEnd;
  char *atPos;
  char *colonPos;
  
  colonPos = strchr(line->mData,0x3a);
  if (colonPos == (char *)0x0) {
    return ERROR_MALFORMED;
  }
  atPos = strchr(colonPos + 1,0x40);
  if (atPos == (char *)0x0) {
    uVar2 = strtoull(colonPos + 1,&pEnd,10);
    *length = uVar2;
    iVar1 = strcmp(pEnd,colonPos + 1);
    if ((iVar1 == 0) ||
       ((*pEnd != '\0' && (ppuVar3 = __ctype_b_loc(), ((*ppuVar3)[(byte)*pEnd] & 0x2000) == 0)))) {
      return ERROR_MALFORMED;
    }
    *offset = curOffset;
  }
  else {
    uVar2 = strtoull(colonPos + 1,&pEnd_1,10);
    *length = uVar2;
    iVar1 = strcmp(pEnd_1,colonPos + 1);
    if ((iVar1 == 0) ||
       (((*pEnd_1 != '@' && (*pEnd_1 != '\0')) &&
        (ppuVar3 = __ctype_b_loc(), ((*ppuVar3)[(byte)*pEnd_1] & 0x2000) == 0)))) {
      return ERROR_MALFORMED;
    }
    uVar2 = strtoull(atPos + 1,&pEnd_1,10);
    *offset = uVar2;
    iVar1 = strcmp(pEnd_1,colonPos + 1);
    if ((iVar1 == 0) ||
       ((*pEnd_1 != '\0' && (ppuVar3 = __ctype_b_loc(), ((*ppuVar3)[(byte)*pEnd_1] & 0x2000) == 0)))
       ) {
      return ERROR_MALFORMED;
    }
  }
  return OK;
}

