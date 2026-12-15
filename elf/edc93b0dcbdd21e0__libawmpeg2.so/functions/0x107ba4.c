// 功能：功能未能确认；可见对 Mpeg2SbmUpdateReadPointer 的调用。
// rea decompile_all
// name: Mpeg2SearchStartcode
// address: 0x107ba4
// body: available
// range: 0x107ba4-0x107d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s8 Mpeg2SearchStartcode
             (Mpeg2DecodeInfo *pMpeg2Dec,u8 *pStartPtr,u32 nSearchSize,u32 *pStartCode,
             u8 bUpdataFlag,u8 **pNextStartCodePtr)

{
  u32 uVar1;
  bool bVar2;
  bool bVar3;
  u8 *puVar4;
  u8 **pNextStartCodePtr_local;
  u32 *pStartCode_local;
  u8 bUpdataFlag_local;
  u32 nSearchSize_local;
  u8 *pStartPtr_local;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  u8 bFlag2;
  u8 bFlag1;
  u32 uNextWord;
  u8 bFindStartCodeFlag;
  u32 i;
  
  bFindStartCodeFlag = '\0';
  i = 0;
  do {
    if (nSearchSize <= i) {
LAB_00107d30:
      if (bUpdataFlag == '\x01') {
        Mpeg2SbmUpdateReadPointer(pMpeg2Dec,i - 3);
      }
      if (pNextStartCodePtr != (u8 **)0x0) {
        if (bFindStartCodeFlag == '\x01') {
          puVar4 = pStartPtr + ((ulong)i - 3);
        }
        else {
          puVar4 = (u8 *)0x0;
        }
        *pNextStartCodePtr = puVar4;
      }
      return bFindStartCodeFlag;
    }
    if ((((pStartPtr[i] == '\x01') && (1 < i)) && (i < nSearchSize - 1)) &&
       ((pStartPtr[i - 2] == '\0' && (pStartPtr[i - 1] == '\0')))) {
      uVar1 = pStartPtr[i + 1] + 0x100;
      if ((uVar1 == 0x1b3) || ((uVar1 == 0x1b8 || (uVar1 == 0x100)))) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (((uVar1 == 0x1b2) || (uVar1 == 0x1b5)) || (uVar1 == 0x101)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if ((bVar2) || (bVar3)) {
        bFindStartCodeFlag = '\x01';
        *pStartCode = uVar1;
        i = i + 1;
        goto LAB_00107d30;
      }
    }
    i = i + 1;
  } while( true );
}

