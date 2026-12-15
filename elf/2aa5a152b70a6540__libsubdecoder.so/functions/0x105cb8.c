// 功能：移除 strim_blank_data。
// rea decompile_all
// name: remove_strim_blank_data
// address: 0x105cb8
// body: available
// range: 0x105cb8-0x105d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CDX_U8 * remove_strim_blank_data(CDX_U8 *line)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  CDX_U8 *pCVar4;
  int iVar5;
  CDX_U8 dst [1024];
  
                    /* Unresolved local var: int len@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int j@[???] */
  sVar2 = strlen((char *)line);
  iVar1 = (int)sVar2;
  if (iVar1 < 1) {
    pCVar4 = dst;
    iVar5 = 0;
  }
  else {
    lVar3 = 0;
    iVar5 = 0;
    do {
      pCVar4 = line + lVar3;
      lVar3 = lVar3 + 1;
      if (*pCVar4 != ' ') {
        dst[iVar5] = *pCVar4;
        iVar5 = iVar5 + 1;
      }
    } while ((int)lVar3 < iVar1);
    pCVar4 = dst + iVar5;
  }
  memset(pCVar4,0,(long)(iVar1 - iVar5));
  memcpy(line,dst,(long)iVar1);
  return line;
}

