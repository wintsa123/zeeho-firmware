// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: sub_internal_init_disp_parameters
// address: 0x104804
// body: available
// range: 0x104804-0x104a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sub_internal_init_disp_parameters
               (sub_internal_inf *subInternalInf,OMX_S32 SubType,OMX_S32 dataEncodingType)

{
  char *pcVar1;
  sub_dispbuf_manager_t *psVar2;
  uint uVar3;
  
                    /* Unresolved local var: OMX_U32 i@[???] */
  uVar3 = 0;
  do {
    while( true ) {
      psVar2 = subInternalInf->subDispManager;
      psVar2->subItemInf[uVar3].eAlignment = SUBTITLE_ALIGNMENT_UNKNOWN;
      psVar2->subItemInf[uVar3].nPrimaryColor = 0;
      psVar2->subItemInf[uVar3].nStartX = -1;
      psVar2->subItemInf[uVar3].nStartY = -1;
      psVar2->subItemInf[uVar3].nEndX = -1;
      psVar2->subItemInf[uVar3].nEndY = -1;
      psVar2->subItemInf[uVar3].nPts = 0;
      psVar2->subItemInf[uVar3].nDuration = 0;
      psVar2->subItemInf[uVar3].nTextLength = 0;
      psVar2->subItemInf[uVar3].nBitmapWidth = 0;
      psVar2->subItemInf[uVar3].nBitmapHeight = 0;
      psVar2->subItemInf[uVar3].nFontSize = 0;
      psVar2->subItemInf[uVar3].bBold = -1;
      psVar2->subItemInf[uVar3].bItalic = -1;
      psVar2->subItemInf[uVar3].bUnderlined = -1;
      builtin_strncpy(psVar2->subItemInf[uVar3].strFontName,"unknown",8);
      if (SubType - 0x100U < 2) break;
      if ((SubType == 0x102) || (SubType == 0x103)) {
        pcVar1 = subInternalInf->subDispManager->subItemInf[uVar3].pBitmapData;
        subInternalInf->subDispManager->subItemInf[uVar3].bText = 0;
        memset(pcVar1,0,0x100000);
      }
      else {
        psVar2 = subInternalInf->subDispManager;
        if (SubType != 0x104) {
          pcVar1 = psVar2->subItemInf[uVar3].pText;
          psVar2->subItemInf[uVar3].eTextFormat = dataEncodingType;
          psVar2->subItemInf[uVar3].bText = 1;
          memset(pcVar1,0,0x100);
          goto LAB_0010485c;
        }
        pcVar1 = psVar2->subItemInf[uVar3].pBitmapData;
        psVar2->subItemInf[uVar3].bText = 0;
        memset(pcVar1,0,0x100000);
      }
      uVar3 = uVar3 + 1;
      if (uVar3 == 6) goto LAB_00104914;
    }
    pcVar1 = subInternalInf->subDispManager->subItemInf[uVar3].pBitmapData;
    subInternalInf->subDispManager->subItemInf[uVar3].bText = 0;
    memset(pcVar1,0,0x100000);
LAB_0010485c:
    uVar3 = uVar3 + 1;
  } while (uVar3 != 6);
LAB_00104914:
  if (SubType == 0x200) {
    subInternalInf->sub_dec = sub_internal_itxt_dec;
    subInternalInf->dataEncodingType = dataEncodingType;
    subInternalInf->lastDecsubItem = (SubtitleItem *)0x0;
    return;
  }
  if (SubType == 0x201) {
    subInternalInf->sub_dec = sub_internal_ittxt_dec;
    subInternalInf->dataEncodingType = dataEncodingType;
    subInternalInf->lastDecsubItem = (SubtitleItem *)0x0;
    return;
  }
  if (SubType == 0x202) {
    subInternalInf->sub_dec = sub_internal_issa_dec;
    subInternalInf->dataEncodingType = dataEncodingType;
    subInternalInf->lastDecsubItem = (SubtitleItem *)0x0;
    return;
  }
  if (SubType - 0x100U < 2) {
    subInternalInf->sub_dec = sub_internal_dvdsub_dec;
  }
  else if (SubType == 0x102) {
    subInternalInf->sub_dec = sub_internal_pgs_dec;
  }
  else if (SubType == 0x104) {
    subInternalInf->sub_dec = sub_internal_dvbsub_dec;
  }
  else if (SubType == 0x103) {
    subInternalInf->sub_dec = subInternalDivxDecode;
    subInternalInf->dataEncodingType = dataEncodingType;
    subInternalInf->lastDecsubItem = (SubtitleItem *)0x0;
    return;
  }
  subInternalInf->dataEncodingType = dataEncodingType;
  subInternalInf->lastDecsubItem = (SubtitleItem *)0x0;
  return;
}

