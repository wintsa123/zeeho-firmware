// 功能：读取 vlc2。
// rea decompile_all
// name: get_vlc2
// address: 0x107e74
// body: available
// range: 0x107e74-0x107fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint32_t get_vlc2(Mp4Stream *ld,short (*table) [2],int bits,int max_depth)

{
  int iVar1;
  int iVar2;
  int max_depth_local;
  int bits_local;
  short (*table_local) [2];
  Mp4Stream *ld_local;
  int nNumBits;
  int nIndex;
  int nCode;
  int nN;
  
  iVar1 = Mp4Showbits(ld,bits);
  nN = (int)table[iVar1][1];
  nCode = (int)table[iVar1][0];
  if ((nN < 0) && (1 < max_depth)) {
    Mp4Flushbits(ld,bits);
    iVar1 = -nN;
    iVar2 = Mp4Showbits(ld,iVar1);
    nN = (int)table[iVar2 + nCode][1];
    nCode = (int)table[iVar2 + nCode][0];
    if ((nN < 0) && (2 < max_depth)) {
      Mp4Flushbits(ld,iVar1);
      iVar1 = Mp4Showbits(ld,-nN);
      nN = (int)table[iVar1 + nCode][1];
      nCode = (int)table[iVar1 + nCode][0];
    }
  }
  Mp4Flushbits(ld,nN);
  return nCode;
}

