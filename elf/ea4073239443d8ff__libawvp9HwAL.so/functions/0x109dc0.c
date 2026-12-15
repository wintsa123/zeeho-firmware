// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: VP9FraBuf2MapBuf
// address: 0x109dc0
// body: available
// range: 0x109dc0-0x109fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 VP9FraBuf2MapBuf(Vp9HwDecode *pVp9HwDec,VideoPicture *pVidPicture)

{
  VideoPicture *pVidPicture_local;
  Vp9HwDecode *pVp9HwDec_local;
  u32 i;
  
  for (i = 0; i < 0x10; i = i + 1) {
    if (pVidPicture == pVp9HwDec->pFbmMap[i].pVPicture) {
      pVp9HwDec->nCur_Buffer_i = i;
      break;
    }
  }
  if (0xf < i) {
    if (pVp9HwDec->nDecFrmNum == 1) {
      pVp9HwDec->pFbmMap[0].pVPicture = pVidPicture;
      pVp9HwDec->nCur_Buffer_i = 0;
    }
    else {
      for (i = 0; i < 0x10; i = i + 1) {
        if (pVp9HwDec->pFbmMap[i].pVPicture == (VideoPicture *)0x0) {
          pVp9HwDec->pFbmMap[i].pVPicture = pVidPicture;
          pVp9HwDec->nCur_Buffer_i = i;
          break;
        }
      }
      if (0xf < i) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31merror! the Buffer is not match the VP9CreateBuffer!\n\x1b[0m\n"
                 ,_FbmDestroy,"cedarc","VP9FraBuf2MapBuf",0x586);
        }
        return -1;
      }
    }
  }
  pVp9HwDec->pFbmMap[pVp9HwDec->nCur_Buffer_i].n_references =
       pVp9HwDec->pFbmMap[pVp9HwDec->nCur_Buffer_i].n_references + 1;
  pVp9HwDec->pFbmMap[pVp9HwDec->nCur_Buffer_i].nCode_width = pVp9HwDec->nWidth;
  pVp9HwDec->pFbmMap[pVp9HwDec->nCur_Buffer_i].nCode_height = pVp9HwDec->nHeight;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: the_123,pVp9HwDec->nCur_Buffer_i=%d\n\n",___gmon_start__,"cedarc",
           "VP9FraBuf2MapBuf",0x58e,pVp9HwDec->nCur_Buffer_i);
  }
  return 0;
}

