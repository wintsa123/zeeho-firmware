// 功能：功能未能确认；可见对 AacGetBits 的调用。
// rea decompile_all
// name: DecodeProgramConfigElement
// address: 0x1c1168
// body: available
// range: 0x1c1168-0x1c16fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int DecodeProgramConfigElement(ProgConfigElementT *pPce,BitStreamInfo *pBsi)

{
  uint uVar1;
  BitStreamInfo *pBsi_local;
  ProgConfigElementT *pPce_local;
  int i;
  
  uVar1 = AacGetBits(pBsi,4);
  pPce->ucElemInstTag = (uchar)uVar1;
  uVar1 = AacGetBits(pBsi,2);
  pPce->ucProfile = (uchar)uVar1;
  uVar1 = AacGetBits(pBsi,4);
  pPce->ucSampRateIdx = (uchar)uVar1;
  uVar1 = AacGetBits(pBsi,4);
  pPce->ucNumFCE = (uchar)uVar1;
  uVar1 = AacGetBits(pBsi,4);
  pPce->ucNumSCE = (uchar)uVar1;
  uVar1 = AacGetBits(pBsi,4);
  pPce->ucNumBCE = (uchar)uVar1;
  uVar1 = AacGetBits(pBsi,2);
  pPce->ucNumLCE = (uchar)uVar1;
  uVar1 = AacGetBits(pBsi,3);
  pPce->ucNumADE = (uchar)uVar1;
  uVar1 = AacGetBits(pBsi,4);
  pPce->ucNumCCE = (uchar)uVar1;
  uVar1 = AacGetBits(pBsi,1);
  pPce->ucMonoMixdown = (uchar)((uVar1 & 0xf) << 4);
  if (pPce->ucMonoMixdown != '\0') {
    uVar1 = AacGetBits(pBsi,4);
    pPce->ucMonoMixdown = pPce->ucMonoMixdown | (byte)uVar1;
  }
  uVar1 = AacGetBits(pBsi,1);
  pPce->ucStereoMixdown = (uchar)((uVar1 & 0xf) << 4);
  if (pPce->ucStereoMixdown != '\0') {
    uVar1 = AacGetBits(pBsi,4);
    pPce->ucStereoMixdown = pPce->ucStereoMixdown | (byte)uVar1;
  }
  uVar1 = AacGetBits(pBsi,1);
  pPce->ucMatrixMixdown = (uchar)((uVar1 & 0xf) << 4);
  if (pPce->ucMatrixMixdown != '\0') {
    uVar1 = AacGetBits(pBsi,2);
    pPce->ucMatrixMixdown = pPce->ucMatrixMixdown | (char)uVar1 * '\x02';
    uVar1 = AacGetBits(pBsi,1);
    pPce->ucMatrixMixdown = pPce->ucMatrixMixdown | (byte)uVar1;
  }
  for (i = 0; i < (int)(uint)pPce->ucNumFCE; i = i + 1) {
    uVar1 = AacGetBits(pBsi,1);
    pPce->ucFce[i] = (uchar)((uVar1 & 0xf) << 4);
    uVar1 = AacGetBits(pBsi,4);
    pPce->ucFce[i] = pPce->ucFce[i] | (byte)uVar1;
  }
  for (i = 0; i < (int)(uint)pPce->ucNumSCE; i = i + 1) {
    uVar1 = AacGetBits(pBsi,1);
    pPce->ucSce[i] = (uchar)((uVar1 & 0xf) << 4);
    uVar1 = AacGetBits(pBsi,4);
    pPce->ucSce[i] = pPce->ucSce[i] | (byte)uVar1;
  }
  for (i = 0; i < (int)(uint)pPce->ucNumBCE; i = i + 1) {
    uVar1 = AacGetBits(pBsi,1);
    pPce->ucBce[i] = (uchar)((uVar1 & 0xf) << 4);
    uVar1 = AacGetBits(pBsi,4);
    pPce->ucBce[i] = pPce->ucBce[i] | (byte)uVar1;
  }
  for (i = 0; i < (int)(uint)pPce->ucNumLCE; i = i + 1) {
    uVar1 = AacGetBits(pBsi,4);
    pPce->ucLce[i] = (uchar)uVar1;
  }
  for (i = 0; i < (int)(uint)pPce->ucNumADE; i = i + 1) {
    uVar1 = AacGetBits(pBsi,4);
    pPce->ucAde[i] = (uchar)uVar1;
  }
  for (i = 0; i < (int)(uint)pPce->ucNumCCE; i = i + 1) {
    uVar1 = AacGetBits(pBsi,1);
    pPce->ucCce[i] = (uchar)((uVar1 & 0xf) << 4);
    uVar1 = AacGetBits(pBsi,4);
    pPce->ucCce[i] = pPce->ucCce[i] | (byte)uVar1;
  }
  uVar1 = pBsi->nCachedBits & 7;
  if (uVar1 != 0) {
    AacGetBits(pBsi,uVar1);
  }
  i = AacGetBits(pBsi,8);
  while (i != 0) {
    AacGetBits(pBsi,8);
    i = i + -1;
  }
  return 0;
}

