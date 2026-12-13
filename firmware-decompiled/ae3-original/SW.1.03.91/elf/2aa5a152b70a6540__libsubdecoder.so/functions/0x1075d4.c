// 功能：功能未能确认；可见对 subInitGetBits、subShowBits 的调用。
// rea decompile_all
// name: subDivxRunLengthDecode
// address: 0x1075d4
// body: available
// range: 0x1075d4-0x10770f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int subDivxRunLengthDecode
              (OMX_U32 nWidth,OMX_U32 nHeight,OMX_U8 *pDataBuf,OMX_U32 nDataLen,OMX_U8 *pIndexData)

{
  size_t __n;
  uint uVar1;
  OMX_U32 OVar2;
  OMX_U32 __c;
  OMX_U8 *__s;
  OMX_U8 *pOVar3;
  uint uVar4;
  OMX_U32 OVar5;
  GetBitContextT sBitContext;
  
                    /* Unresolved local var: OMX_U32 nPicX@[???]
                       Unresolved local var: OMX_U32 nPicY@[???]
                       Unresolved local var: OMX_U32 nRun@[???]
                       Unresolved local var: OMX_U32 nColorIndexValue@[???]
                       Unresolved local var: OMX_S32 nRunIndex@[???]
                       Unresolved local var: OMX_U8 * pIndexWritePtr@[???] */
  subInitGetBits(&sBitContext,pDataBuf,nDataLen << 3);
  if (nHeight != 0) {
    OVar5 = 0;
    pOVar3 = pIndexData;
    do {
      if (OVar5 == nHeight + 1 >> 1) {
        pOVar3 = pIndexData + nWidth;
      }
      if (nWidth != 0) {
        uVar4 = 0;
        __s = pOVar3;
        do {
          uVar1 = subShowBits(&sBitContext,8);
          OVar2 = subGetBits(&sBitContext,((int)(uint)""[uVar1] >> 1) * -4 + 0xe);
          __c = subGetBits(&sBitContext,2);
          uVar1 = nWidth - uVar4;
          __n = (ulong)uVar1;
          if (OVar2 < uVar1) {
            __n = (ulong)OVar2;
          }
          if ((int)__n == 0) {
            __n = (ulong)uVar1;
          }
          uVar4 = uVar4 + (int)__n;
          pOVar3 = __s + __n;
          if (0x80000 < (long)(__s + (__n - (long)pIndexData))) {
            return -1;
          }
          memset(__s,__c,__n);
          __s = pOVar3;
        } while (uVar4 < nWidth);
      }
      OVar5 = OVar5 + 1;
      pOVar3 = pOVar3 + nWidth;
      subAlignGetBits(&sBitContext);
    } while (OVar5 != nHeight);
  }
  return 0;
}

