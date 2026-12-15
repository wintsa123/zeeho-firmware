// 功能：功能未能确认；可见对 Mp4CheckIqisInEmpty、Mp4VERegWriteD 的调用。
// rea decompile_all
// name: Mp4BlockIntra
// address: 0x111dd8
// body: available
// range: 0x111dd8-0x112163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Mp4BlockIntra(Mp4Stream *ld,Mp4DecState *MP4State,s32 block_num,s32 coded)

{
  int iVar1;
  s32 sVar2;
  uint uVar3;
  uint uVar4;
  event_t eVar5;
  s32 coded_local;
  s32 block_num_local;
  Mp4DecState *MP4State_local;
  Mp4Stream *ld_local;
  event_t eEvent;
  s32 nDctDcSize;
  Mp4Stream *pLd;
  u32 nTmp;
  s32 nDctDcDiff;
  s32 nIndexI;
  
  Mp4CheckIqisInEmpty();
  if (MP4State->pMp4HdrInf->short_video_header == 0) {
    if (MP4State->pMp4HdrInf->use_intra_dc_vlc == '\0') {
      nTmp = 0;
      if (coded == 0) {
        nTmp = 0x40000;
      }
      Mp4VERegWriteD(0x90,nTmp);
    }
    else {
      if (block_num < 4) {
        sVar2 = getDCsizeLum(ld);
        if (sVar2 == 0) {
          nDctDcDiff = 0;
        }
        else {
          nDctDcDiff = getDCdiff(ld,sVar2);
        }
        if (8 < sVar2) {
          Mp4Getbits1(ld);
        }
      }
      else {
        sVar2 = getDCsizeChr(ld);
        if (sVar2 == 0) {
          nDctDcDiff = 0;
        }
        else {
          nDctDcDiff = getDCdiff(ld,sVar2);
        }
        if (8 < sVar2) {
          Mp4Getbits1(ld);
        }
      }
      if (nDctDcDiff < 0) {
        nTmp = -nDctDcDiff | 0x800;
      }
      else {
        nTmp = nDctDcDiff;
      }
      if (coded == 0) {
        nTmp = nTmp | 0x40000;
      }
      Mp4VERegWriteD(0x90,nTmp);
    }
  }
  else if (MP4State->h263_aic == 0) {
    nDctDcDiff = Mp4Getbits(ld,8);
    if (nDctDcDiff == 0x80) {
      Mp4VERegWriteD(0x90,0x40000);
      return -1;
    }
    if (nDctDcDiff == 0xff) {
      nDctDcDiff = 0x80;
    }
    if (nDctDcDiff < 0) {
      nTmp = -nDctDcDiff | 0x800;
    }
    else {
      nTmp = nDctDcDiff;
    }
    if (coded == 0) {
      nTmp = nTmp | 0x40000;
    }
    Mp4VERegWriteD(0x90,nTmp);
  }
  if (coded != 0) {
    if ((MP4State->pMp4HdrInf->short_video_header == 0) &&
       (MP4State->pMp4HdrInf->use_intra_dc_vlc == '\0')) {
      nIndexI = 0;
    }
    else {
      nIndexI = 1;
    }
    if (MP4State->h263_aic != 0) {
      nIndexI = 0;
    }
    do {
      eVar5 = (*MP4State->pMp4HdrInf->vld_intra_fun)(ld);
      uVar3 = eVar5.level;
      uVar4 = eVar5.run;
      if (uVar4 == 0xffffffff) {
        Mp4VERegWriteD(0x90,0x40000);
        return -1;
      }
      iVar1 = nIndexI + uVar4;
      if ((int)uVar3 < 0) {
        nTmp = (uVar4 & 0x3f) << 0xc | -uVar3 & 0x7ff | 0x800;
      }
      else {
        nTmp = (uVar4 & 0x3f) << 0xc | uVar3 & 0x7ff;
      }
      if ((0x3f < iVar1) || (eVar5.last != 0)) {
        nTmp = nTmp | 0x40000;
      }
      Mp4VERegWriteD(0x90,nTmp);
      if (0x3f < iVar1) {
        return -1;
      }
      nIndexI = iVar1 + 1;
    } while (eVar5.last == 0);
  }
  return 0;
}

