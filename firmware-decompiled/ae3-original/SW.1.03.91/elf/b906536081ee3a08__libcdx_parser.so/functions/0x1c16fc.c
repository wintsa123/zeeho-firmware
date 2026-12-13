// 功能：功能未能确认。
// rea decompile_all
// name: GetNumChannelsADIF
// address: 0x1c16fc
// body: available
// range: 0x1c16fc-0x1c197f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int GetNumChannelsADIF(ProgConfigElementT *fhPCE,int nPCE)

{
  int nPCE_local;
  ProgConfigElementT *fhPCE_local;
  int nChans;
  int j;
  int i;
  
  if ((nPCE < 1) || (0x10 < nPCE)) {
    nChans = -1;
  }
  else {
    nChans = 0;
    for (i = 0; i < nPCE; i = i + 1) {
      if (fhPCE[i].ucNumCCE != '\0') {
        return -1;
      }
      nChans = nChans + (uint)fhPCE[i].ucNumFCE + (uint)fhPCE[i].ucNumSCE + (uint)fhPCE[i].ucNumBCE
               + (uint)fhPCE[i].ucNumLCE;
      for (j = 0; j < (int)(uint)fhPCE[i].ucNumFCE; j = j + 1) {
        if ((fhPCE[i].ucFce[j] & 0x10) != 0) {
          nChans = nChans + 1;
        }
      }
      for (j = 0; j < (int)(uint)fhPCE[i].ucNumSCE; j = j + 1) {
        if ((fhPCE[i].ucSce[j] & 0x10) != 0) {
          nChans = nChans + 1;
        }
      }
      for (j = 0; j < (int)(uint)fhPCE[i].ucNumBCE; j = j + 1) {
        if ((fhPCE[i].ucBce[j] & 0x10) != 0) {
          nChans = nChans + 1;
        }
      }
    }
  }
  return nChans;
}

