// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: CdxPase64Encode
// address: 0x110790
// body: available
// range: 0x110790-0x11093f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CdxPase64Encode(void *pEnc,int encLen,char *out,int nOutMax)

{
  char *out_local;
  int nOutMax_local;
  int encLen_local;
  void *pEnc_local;
  char b64 [65];
  uint uShift;
  uint uBits;
  int nOutLen;
  uchar *pEncBuf;
  
  builtin_strncpy(b64,"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",0x41);
  nOutLen = 0;
  uBits = 0;
  uShift = 0;
  out_local = out;
  encLen_local = encLen;
  pEncBuf = pEnc;
  do {
    if (encLen_local < 1) {
      if (uShift == 0) {
        for (; (nOutLen & 3U) != 0; nOutLen = nOutLen + 1) {
          *out_local = '=';
          out_local = out_local + 1;
        }
        return nOutLen;
      }
      uBits = uBits << (ulong)(6 - uShift & 0x1f);
      uShift = 6;
    }
    else {
      uBits = uBits << 8 | (uint)*pEncBuf;
      uShift = uShift + 8;
      pEncBuf = pEncBuf + 1;
      encLen_local = encLen_local + -1;
    }
    while (5 < uShift) {
      if ((int)(nOutMax & 0xfffffffcU) <= nOutLen) {
        return -1;
      }
      uShift = uShift - 6;
      *out_local = b64[uBits >> (ulong)(uShift & 0x1f) & 0x3f];
      out_local = out_local + 1;
      nOutLen = nOutLen + 1;
    }
  } while( true );
}

