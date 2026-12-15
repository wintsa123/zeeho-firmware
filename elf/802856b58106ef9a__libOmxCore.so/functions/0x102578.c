// 功能：功能未能确认。
// rea decompile_all
// name: strlcpy_local
// address: 0x102578
// body: available
// range: 0x102578-0x10262f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 54caeb6d03f5f815a946cf901ca7129b686d44bb494db4d8ec97bd0016146814
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t strlcpy_local(char *dst,char *src,size_t size)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  size_t size_local;
  char *src_local;
  char *dst_local;
  
                    /* Unresolved local var: char * pDst@[DW_OP_reg21(x21)]
                       Unresolved local var: char * pSrc@[DW_OP_reg20(x20)]
                       Unresolved local var: size_t nCpySize@[DW_OP_reg19(x19)] */
  sVar4 = 0;
  pcVar6 = src;
  pcVar5 = dst;
  pcVar2 = src;
  sVar3 = size;
  if (size != 0) {
    do {
      sVar4 = sVar3 - 1;
      pcVar6 = pcVar2;
      dst = pcVar5;
      if (sVar4 == 0) break;
      pcVar6 = pcVar2 + 1;
      dst = pcVar5 + 1;
      *pcVar5 = *pcVar2;
      cVar1 = *pcVar5;
      pcVar5 = dst;
      pcVar2 = pcVar6;
      sVar3 = sVar4;
    } while (cVar1 != '\0');
  }
  if (sVar4 == 0) {
    pcVar5 = pcVar6;
    if (size != 0) {
      *dst = '\0';
    }
    do {
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
  }
  return (size_t)(pcVar6 + (-1 - (long)src));
}

