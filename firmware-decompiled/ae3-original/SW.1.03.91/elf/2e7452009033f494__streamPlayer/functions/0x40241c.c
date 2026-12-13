// 功能：功能未能确认；可见对 awstreamplayer::AWStreamPlayer::create、sprintf 的调用。
// rea decompile_all
// name: mjpegTest
// address: 0x40241c
// body: available
// range: 0x40241c-0x4026cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 27cdcde66799adad00c0bab9804fa2be3b4b337fbe2ccc33511dd2c4abfe00f4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "CodecType_": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mjpegTest(void)

{
  FILE *__stream;
  ulong uVar1;
  void *__ptr;
  char inFilePath [60];
  int ret;
  FILE *inputFile;
  FILE *outputFile;
  int inputLen;
  char *inputBuf;
  int fileSize;
  int fileCount;
  int i;
  
  puts("\t\t ================================");
  puts("\t\t ====     CedarC  Decoder    ====");
  puts("\t\t ====     mjpegDecodeTest    ====");
  puts("\t\t ================================");
  inFilePath[0] = '\0';
  inFilePath[1] = '\0';
  inFilePath[2] = '\0';
  inFilePath[3] = '\0';
  inFilePath[4] = '\0';
  inFilePath[5] = '\0';
  inFilePath[6] = '\0';
  inFilePath[7] = '\0';
  inFilePath[8] = '\0';
  inFilePath[9] = '\0';
  inFilePath[10] = '\0';
  inFilePath[0xb] = '\0';
  inFilePath[0xc] = '\0';
  inFilePath[0xd] = '\0';
  inFilePath[0xe] = '\0';
  inFilePath[0xf] = '\0';
  inFilePath[0x10] = '\0';
  inFilePath[0x11] = '\0';
  inFilePath[0x12] = '\0';
  inFilePath[0x13] = '\0';
  inFilePath[0x14] = '\0';
  inFilePath[0x15] = '\0';
  inFilePath[0x16] = '\0';
  inFilePath[0x17] = '\0';
  inFilePath[0x18] = '\0';
  inFilePath[0x19] = '\0';
  inFilePath[0x1a] = '\0';
  inFilePath[0x1b] = '\0';
  inFilePath[0x1c] = '\0';
  inFilePath[0x1d] = '\0';
  inFilePath[0x1e] = '\0';
  inFilePath[0x1f] = '\0';
  inFilePath[0x20] = '\0';
  inFilePath[0x21] = '\0';
  inFilePath[0x22] = '\0';
  inFilePath[0x23] = '\0';
  inFilePath[0x24] = '\0';
  inFilePath[0x25] = '\0';
  inFilePath[0x26] = '\0';
  inFilePath[0x27] = '\0';
  inFilePath[0x28] = '\0';
  inFilePath[0x29] = '\0';
  inFilePath[0x2a] = '\0';
  inFilePath[0x2b] = '\0';
  inFilePath[0x2c] = '\0';
  inFilePath[0x2d] = '\0';
  inFilePath[0x2e] = '\0';
  inFilePath[0x2f] = '\0';
  inFilePath[0x30] = '\0';
  inFilePath[0x31] = '\0';
  inFilePath[0x32] = '\0';
  inFilePath[0x33] = '\0';
  inFilePath[0x34] = '\0';
  inFilePath[0x35] = '\0';
  inFilePath[0x36] = '\0';
  inFilePath[0x37] = '\0';
  inFilePath[0x38] = '\0';
  inFilePath[0x39] = '\0';
  inFilePath[0x3a] = '\0';
  inFilePath[0x3b] = '\0';
  decodeParam.dispX = 0;
  decodeParam.dispW = 0x400;
  decodeParam.dispH = 600;
  decodeParam.rotation = Angle_0;
  decodeParam.codecType = CODEC_MIN;
  printf("disp:(%d,%d)[%d:%d]\n",0,decodeParam.dispY,0x400,600);
  pPlayer = (AWStreamPlayer *)awstreamplayer::AWStreamPlayer::create(&decodeParam);
  (*pPlayer->_vptr_AWStreamPlayer[3])(pPlayer);
  for (i = 1; i < 0xe; i = i + 1) {
    sprintf(inFilePath,"%s%d.jpg","/tmp/input/",i);
    __stream = fopen(inFilePath,"rb");
    if (__stream == (FILE *)0x0) {
      printf("open nal fail[%d]:%s\n",i,inFilePath);
    }
    else {
      printf("open file:%s\n",inFilePath);
      fseek(__stream,0,2);
      uVar1 = ftell(__stream);
      fseek(__stream,0,0);
      __ptr = malloc((long)(int)uVar1);
      fread(__ptr,1,(long)(int)uVar1,__stream);
      fclose(__stream);
      (*pPlayer->_vptr_AWStreamPlayer[4])(pPlayer,__ptr,uVar1 & 0xffffffff);
      free(__ptr);
      usleep(30000);
    }
  }
  (*pPlayer->_vptr_AWStreamPlayer[5])(pPlayer);
  awstreamplayer::AWStreamPlayer::destroy(pPlayer);
  return;
}

