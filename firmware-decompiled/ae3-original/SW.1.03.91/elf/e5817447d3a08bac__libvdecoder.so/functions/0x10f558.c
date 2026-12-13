// 功能：保存 Picture。
// rea decompile_all
// name: savePicture
// address: 0x10f558
// body: available
// range: 0x10f558-0x10f89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void savePicture(VideoDecoderContext *p,VideoPicture *pPicture)

{
  FILE *__s;
  VideoPicture *pPicture_local;
  VideoDecoderContext *p_local;
  char name [128];
  PixelFormatMapping mPixelFormatMapping [8];
  FILE *fp;
  int nMappSize;
  int nSaveLen;
  int i;
  
  if ((p->nSavePicStartNum <= p->nSavePicCount) &&
     (p->nSavePicCount < p->nSavePicStartNum + p->nSavePicToatalNum)) {
    if (pPicture->pData0 == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: save picture failed: pPicture->pData0 is null\n",
               _VideoEngineGetFbmNum,"cedarc","savePicture",0x681);
      }
    }
    else {
      i = 0;
      memcpy(mPixelFormatMapping,&DAT_00120d48,0x80);
      while ((i < 8 && (mPixelFormatMapping[i].nIndex != pPicture->ePixelFormat))) {
        i = i + 1;
      }
      if (7 < i) {
        i = 0;
      }
      if (p->pSavePicPath == (char *)0x0) {
        sprintf(name,"/data/camera/pic_%s_%dx%d_%d.dat",(char *)(mPixelFormatMapping + i),
                pPicture->nWidth,pPicture->nHeight,p->nSavePicCount);
      }
      else {
        sprintf(name,"%s_%s_%dx%d_%d.dat",p->pSavePicPath,(char *)(mPixelFormatMapping + i),
                pPicture->nWidth,pPicture->nHeight,p->nSavePicCount);
      }
      __s = fopen(name,"ab");
      if (__s == (FILE *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31msaving picture failed: open file error, frame number = %d\x1b[0m\n"
                 ,_pthread_mutex_init,"cedarc","savePicture",0x6c2,(ulong)(uint)p->nSavePicCount);
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: saving picture, size: %d x %d, format: %d, count: %d\n",_realloc,
                 "cedarc","savePicture",0x6b4,pPicture->nWidth,pPicture->nHeight,
                 pPicture->ePixelFormat,p->nSavePicCount);
        }
        if (pPicture->bEnableAfbcFlag == 0) {
          nSaveLen = (pPicture->nWidth * pPicture->nHeight * 3) / 2;
        }
        else {
          nSaveLen = pPicture->nAfbcSize;
        }
        CdcMemFlushCache(p->memops,pPicture->pData0,nSaveLen);
        fwrite(pPicture->pData0,1,(long)nSaveLen,__s);
        fclose(__s);
      }
    }
  }
  return;
}

