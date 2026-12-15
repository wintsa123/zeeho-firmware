// 功能：功能未能确认；可见对 CenterAlignment、awstreamplayer::AWStreamPlayer::create 的调用。
// rea decompile_all
// name: decodeStreamFile
// address: 0x401da0
// body: available
// range: 0x401da0-0x4020db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 27cdcde66799adad00c0bab9804fa2be3b4b337fbe2ccc33511dd2c4abfe00f4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "CodecType_": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int decodeStreamFile(void)

{
  int iVar1;
  void *__ptr;
  FILE *__stream;
  ulong uVar2;
  size_t sVar3;
  char file [60];
  char path [60];
  FILE *fp;
  char *nalbuf;
  int fileLoop;
  int readSize;
  int fileSize;
  int i;
  
  puts("\n\n\n***************************");
  puts("***   decodeStreamFile    ***");
  puts("***************************\n\n");
  decodeParam.rotation = Angle_0;
  decodeParam.scaleRatio = ScaleNone;
  decodeParam.codecType = CODEC_H264;
  decodeParam.zorder = 2;
  CenterAlignment(0x1e0,800);
  printf("reset panel:(%d,%d)[%d:%d]\n",decodeParam.dispX,decodeParam.dispY,decodeParam.dispW,
         decodeParam.dispH);
  printf("reset cvbs:(%d,%d)[%d:%d]\n",decodeParam.tvDispX,decodeParam.tvDispY,decodeParam.tvDispW,
         decodeParam.tvDispH);
  pPlayer = (AWStreamPlayer *)awstreamplayer::AWStreamPlayer::create(&decodeParam);
  (*pPlayer->_vptr_AWStreamPlayer[3])(pPlayer);
  file[0] = '\0';
  file[1] = '\0';
  file[2] = '\0';
  file[3] = '\0';
  file[4] = '\0';
  file[5] = '\0';
  file[6] = '\0';
  file[7] = '\0';
  file[8] = '\0';
  file[9] = '\0';
  file[10] = '\0';
  file[0xb] = '\0';
  file[0xc] = '\0';
  file[0xd] = '\0';
  file[0xe] = '\0';
  file[0xf] = '\0';
  file[0x10] = '\0';
  file[0x11] = '\0';
  file[0x12] = '\0';
  file[0x13] = '\0';
  file[0x14] = '\0';
  file[0x15] = '\0';
  file[0x16] = '\0';
  file[0x17] = '\0';
  file[0x18] = '\0';
  file[0x19] = '\0';
  file[0x1a] = '\0';
  file[0x1b] = '\0';
  file[0x1c] = '\0';
  file[0x1d] = '\0';
  file[0x1e] = '\0';
  file[0x1f] = '\0';
  file[0x20] = '\0';
  file[0x21] = '\0';
  file[0x22] = '\0';
  file[0x23] = '\0';
  file[0x24] = '\0';
  file[0x25] = '\0';
  file[0x26] = '\0';
  file[0x27] = '\0';
  file[0x28] = '\0';
  file[0x29] = '\0';
  file[0x2a] = '\0';
  file[0x2b] = '\0';
  file[0x2c] = '\0';
  file[0x2d] = '\0';
  file[0x2e] = '\0';
  file[0x2f] = '\0';
  file[0x30] = '\0';
  file[0x31] = '\0';
  file[0x32] = '\0';
  file[0x33] = '\0';
  file[0x34] = '\0';
  file[0x35] = '\0';
  file[0x36] = '\0';
  file[0x37] = '\0';
  file[0x38] = '\0';
  file[0x39] = '\0';
  file[0x3a] = '\0';
  file[0x3b] = '\0';
  __ptr = malloc(0x100000);
  for (i = 0; i < 0x1f; i = i + 1) {
    sprintf(file,"%s%03d.h264","/tmp/input/",i);
    __stream = fopen(file,"rb");
    if (__stream == (FILE *)0x0) {
      printf("open nal fail[%d]:%s\n",i,file);
    }
    else {
      fseek(__stream,0,2);
      uVar2 = ftell(__stream);
      iVar1 = (int)uVar2;
      fseek(__stream,0,0);
      if (iVar1 < 0x100001) {
        sVar3 = fread(__ptr,(long)iVar1,1,__stream);
        fclose(__stream);
        (*pPlayer->_vptr_AWStreamPlayer[4])(pPlayer,__ptr,uVar2 & 0xffffffff);
        printf("read [%d] %s->%s read:%d tol:%d \n",i,testParam.intputFile,file,(int)sVar3,iVar1);
        usleep(15000);
      }
      else {
        puts("error,decode buf not enough!");
      }
    }
  }
  free(__ptr);
  (*pPlayer->_vptr_AWStreamPlayer[5])(pPlayer);
  iVar1 = 0;
  if (pPlayer != (AWStreamPlayer *)0x0) {
    awstreamplayer::AWStreamPlayer::destroy(pPlayer);
    iVar1 = 0x4163f0;
    pPlayer = (AWStreamPlayer *)0x0;
  }
  return iVar1;
}

