// 功能：功能未能确认；可见打开文件流、向文件流写入数据的操作。
// rea decompile_all
// name: HevcSaveDecoderSliceData
// address: 0x10cffc
// body: available
// range: 0x10cffc-0x10d20b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HevcSaveDecoderSliceData(HevcContex *pHevcDec)

{
  int iVar1;
  int iVar2;
  int param6;
  byte bVar3;
  FILE *__s;
  HevcStreamInfo *pHVar4;
  char *__ptr;
  HevcContex *pHevcDec_local;
  char start [4];
  s32 nSize1;
  s32 nSize0;
  s32 bTwoTrunk;
  s32 nSize;
  char *p;
  s32 nNum;
  HevcStreamInfo *pStreamInfo;
  FILE *fp;
  s32 i;
  
  __s = fopen("/data/camera/funny00.bin","ab");
  pHVar4 = pHevcDec->pStreamInfo;
  start[0] = '\0';
  start[1] = '\0';
  start[2] = '\0';
  start[3] = '\x01';
  if (__s == (FILE *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:  save decoder data open file error \n",___gmon_start__,"cedarc",
             "HevcSaveDecoderSliceData",0x214);
    }
  }
  else {
    iVar1 = pHVar4->nCurrentDataBufIdx;
    for (i = 0; i < iVar1; i = i + 1) {
      __ptr = pHVar4->pDataBuf[i];
      param6 = pHVar4->nDataSize[i];
      bVar3 = pHVar4->bHasTwoDataTrunk[i];
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>:  saving data... two trunk: %d,  size: %d \n",___gmon_start__,
               "cedarc","HevcSaveDecoderSliceData",0x21d,(uint)bVar3,param6);
      }
      fwrite(start,1,4,__s);
      if (bVar3 == 0) {
        fwrite(__ptr,1,(long)param6,__s);
      }
      else {
        iVar2 = pHVar4->FirstDataTrunkSize[i];
        fwrite(__ptr,1,(long)iVar2,__s);
        fwrite(pHVar4->pSbmBuf,1,(long)(param6 - iVar2),__s);
      }
    }
    fclose(__s);
  }
  return;
}

