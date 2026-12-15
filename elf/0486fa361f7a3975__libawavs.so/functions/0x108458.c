// 功能：功能未能确认；可见对 AvsRequestBitstreamData、AvsSearchStartcode 的调用。
// rea decompile_all
// name: AvsSwSearchStartcode
// address: 0x108458
// body: available
// range: 0x108458-0x1086cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s8 AvsSwSearchStartcode(AvsDecodeContext *avsCtx,AvsDecodeInfo *pAvsDec,u32 *pStartCode,u8 flag)

{
  uint uVar1;
  s8 sVar2;
  u8 flag_local;
  u32 *pStartCode_local;
  AvsDecodeInfo *pAvsDec_local;
  AvsDecodeContext *avsCtx_local;
  u8 aCoverData [7];
  s8 ret;
  u32 nRemainDataSize;
  u8 bSearchFlag;
  
  aCoverData[0] = '\0';
  aCoverData[1] = '\0';
  aCoverData[2] = '\0';
  aCoverData[3] = '\0';
  aCoverData[4] = '\0';
  aCoverData[5] = '\0';
  aCoverData[6] = '\0';
  bSearchFlag = '\0';
  do {
    if (((pAvsDec->sbmInfo).nSbmDataSize < 0x20) &&
       (sVar2 = AvsRequestBitstreamData(avsCtx,pAvsDec), sVar2 != '\0')) {
      return sVar2;
    }
    if ((pAvsDec->sbmInfo).pSbmBufEnd <
        (pAvsDec->sbmInfo).pReadPtr + (pAvsDec->sbmInfo).nSbmDataSize) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: pReadPtr+nSbmDataSize>pSbmBufEnd!\n",_cdc_malloc,"cedarc",
               "AvsSwSearchStartcode",0x5f2);
      }
      uVar1 = ((int)(pAvsDec->sbmInfo).pSbmBufEnd - (int)(pAvsDec->sbmInfo).pReadPtr) + 1;
      if (3 < uVar1) {
        bSearchFlag = AvsSearchStartcode(pAvsDec,(pAvsDec->sbmInfo).pReadPtr,uVar1,pStartCode,'\x01'
                                         ,flag);
      }
      if (((pAvsDec->sbmInfo).nSbmDataSize < 0x20) &&
         (sVar2 = AvsRequestBitstreamData(avsCtx,pAvsDec), sVar2 != '\0')) {
        return sVar2;
      }
      if (bSearchFlag == '\0') {
        uVar1 = ((int)(pAvsDec->sbmInfo).pSbmBufEnd - (int)(pAvsDec->sbmInfo).pReadPtr) + 1;
        memcpy(aCoverData,(pAvsDec->sbmInfo).pReadPtr,(ulong)uVar1);
        memcpy(aCoverData + uVar1,(pAvsDec->sbmInfo).pSbmBuf,(ulong)(7 - uVar1));
        bSearchFlag = AvsSearchStartcode(pAvsDec,aCoverData,7,pStartCode,'\x01',flag);
      }
      if (bSearchFlag == '\0') {
        bSearchFlag = AvsSearchStartcode(pAvsDec,(pAvsDec->sbmInfo).pReadPtr,
                                         (pAvsDec->sbmInfo).nSbmDataSize,pStartCode,'\x01',flag);
      }
    }
    else {
      bSearchFlag = AvsSearchStartcode(pAvsDec,(pAvsDec->sbmInfo).pReadPtr,
                                       (pAvsDec->sbmInfo).nSbmDataSize,pStartCode,'\x01',flag);
    }
    if (bSearchFlag == '\x01') {
      return '\0';
    }
  } while( true );
}

