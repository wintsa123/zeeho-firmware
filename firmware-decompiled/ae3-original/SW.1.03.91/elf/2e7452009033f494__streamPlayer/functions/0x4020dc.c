// 功能：功能未能确认；可见对 builtin_strncpy、fopen 的调用。
// rea decompile_all
// name: h265Test
// address: 0x4020dc
// body: available
// range: 0x4020dc-0x40241b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 27cdcde66799adad00c0bab9804fa2be3b4b337fbe2ccc33511dd2c4abfe00f4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "CodecType_": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int h265Test(void)

{
  int iVar1;
  long lVar2;
  PlayerParam local_90;
  int nalLen;
  int data;
  int count;
  int readTmpLen;
  int fileSize;
  int intputLen;
  char *inputBuf;
  FILE *inFile;
  int ret;
  int decodePos;
  
                    /* Unresolved local var: int dstW@[???]
                       Unresolved local var: int dstH@[???] */
  puts("\t\t ================================");
  puts("\t\t ====     CedarC  Decoder    ====");
  puts("\t\t ====        h265Test        ====");
  puts("\t\t ================================");
  decodeParam.codecType = CODEC_H265;
  decodeParam.dispX = 0xd4;
  decodeParam.dispY = 0x7c;
  decodeParam.dispW = 600;
  decodeParam.dispH = 0x15f;
  decodeParam.rotation = Angle_0;
  builtin_strncpy(testParam.intputFile,"/tmp/input/tmp.h265",0x14);
  ret = 0;
  inFile = (FILE *)fopen(testParam.intputFile,"r");
  if (inFile == (FILE *)0x0) {
    puts("open inFile fail");
    iVar1 = -1;
  }
  else {
    inputBuf = (char *)0x0;
    intputLen = 0;
    inputBuf = malloc(0x7d000);
    intputLen = 0x7d000;
    pPlayer = (AWStreamPlayer *)awstreamplayer::AWStreamPlayer::create(&decodeParam);
    (*pPlayer->_vptr_AWStreamPlayer[3])(pPlayer);
    fseek((FILE *)inFile,0,2);
    lVar2 = ftell((FILE *)inFile);
    fileSize = (int)lVar2;
    fseek((FILE *)inFile,0,0);
    decodePos = 0;
    readTmpLen = 0;
    nalLen = 0;
    count = 1;
    data = 1;
    while (decodePos < fileSize) {
      readTmpLen = intputLen;
      if (fileSize - decodePos < intputLen) {
        readTmpLen = fileSize - decodePos;
      }
      fread(inputBuf,1,(long)readTmpLen,(FILE *)inFile);
      nalLen = 0;
      ret = find264NALFragment(inputBuf,(long)readTmpLen,&nalLen);
      if (nalLen < 4) {
        puts("find264NALFragment fail ");
        break;
      }
      ret = (*pPlayer->_vptr_AWStreamPlayer[4])(pPlayer,inputBuf,(ulong)(uint)nalLen);
      decodePos = decodePos + nalLen;
      fseek((FILE *)inFile,(long)decodePos,0);
      usleep(30000);
    }
    local_90.dispY = decodeParam.dispY;
    local_90.dispX = decodeParam.dispX;
    local_90.dispH = decodeParam.dispH;
    local_90.dispW = decodeParam.dispW;
    local_90.cropX = decodeParam.cropX;
    local_90.cropY = decodeParam.cropY;
    local_90.cropW = decodeParam.cropW;
    local_90.cropH = decodeParam.cropH;
    local_90.codecType = decodeParam.codecType;
    local_90.zorder = decodeParam.zorder;
    local_90.chLID = decodeParam.chLID;
    local_90.lyrID = decodeParam.lyrID;
    local_90.rotation = decodeParam.rotation;
    local_90.scaleRatio = decodeParam.scaleRatio;
    local_90.srcW = decodeParam.srcW;
    local_90.srcH = decodeParam.srcH;
    local_90.tvOut = decodeParam.tvOut;
    local_90.tvDispX = decodeParam.tvDispX;
    local_90.tvDispY = decodeParam.tvDispY;
    local_90.tvDispW = decodeParam.tvDispW;
    local_90.tvDispH = decodeParam.tvDispH;
    printfArgs(&local_90);
    (*pPlayer->_vptr_AWStreamPlayer[5])(pPlayer);
    awstreamplayer::AWStreamPlayer::destroy(pPlayer);
    free(inputBuf);
    iVar1 = 0;
    if (inFile != (FILE *)0x0) {
      iVar1 = fclose((FILE *)inFile);
    }
  }
  return iVar1;
}

