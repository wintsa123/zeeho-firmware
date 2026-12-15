// 功能：功能未能确认；可见对 fopen、awstreamplayer::AWStreamPlayer::create 的调用。
// rea decompile_all
// name: h264Test
// address: 0x4019c4
// body: available
// range: 0x4019c4-0x401d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 27cdcde66799adad00c0bab9804fa2be3b4b337fbe2ccc33511dd2c4abfe00f4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "CodecType_": Some values do not have unique names */

int h264Test(int shutdown)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  PlayerParam local_b0;
  int shutdown_local;
  int nalLen;
  int data;
  int readTmpLen;
  int fileSize;
  int intputLen;
  char *inputBuf;
  FILE *inFile;
  int ret;
  int backlight;
  int cnt;
  int decodePos;
  
  shutdown_local = shutdown;
                    /* Unresolved local var: int dstW@[???]
                       Unresolved local var: int dstH@[???] */
  puts("\t\t ================================");
  puts("\t\t ====     CedarC  Decoder    ====");
  puts("\t\t ====        h264Test        ====");
  puts("\t\t ================================");
  decodeParam.codecType = CODEC_H264;
  decodeParam.dispX = 0;
  decodeParam.dispW = 800;
  decodeParam.dispH = 0x1e0;
  decodeParam.rotation = Angle_0;
  decodeParam.tvOut = PAL;
  ret = 0;
  inFile = (FILE *)fopen(testParam.intputFile,"r");
  if (inFile == (FILE *)0x0) {
    printf("open inFile:%s fail\n",testParam.intputFile);
    iVar2 = -1;
  }
  else {
    inputBuf = (char *)0x0;
    intputLen = 0;
    inputBuf = malloc(0x7d000);
    intputLen = 0x7d000;
    pPlayer = (AWStreamPlayer *)awstreamplayer::AWStreamPlayer::create(&decodeParam);
    (*pPlayer->_vptr_AWStreamPlayer[3])(pPlayer);
    fseek((FILE *)inFile,0,2);
    lVar3 = ftell((FILE *)inFile);
    fileSize = (int)lVar3;
    fseek((FILE *)inFile,0,0);
    decodePos = 0;
    readTmpLen = 0;
    nalLen = 0;
    cnt = 0;
    data = 1;
    backlight = 0;
    while (decodePos < fileSize) {
      printf("decode  process[%d/%d]\n",decodePos,fileSize);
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
      cnt = cnt + 1;
      iVar2 = (*pPlayer->_vptr_AWStreamPlayer[8])(pPlayer);
      if (((iVar2 == 0) || (shutdown_local != 0)) || (backlight != 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        backlight = 1;
        system("echo 0 > /sys/devices/platform/soc/twi0/i2c-0/0-0053/als308/backlight_suspend");
        printf("open backlight: cnt = %d\n",cnt);
      }
      decodePos = decodePos + nalLen;
      fseek((FILE *)inFile,(long)decodePos,0);
      usleep(33000);
    }
    if (shutdown_local != 0) {
      system("echo 1 > /sys/devices/platform/soc/twi0/i2c-0/0-0053/als308/backlight_suspend");
    }
    local_b0.dispY = decodeParam.dispY;
    local_b0.dispX = decodeParam.dispX;
    local_b0.dispH = decodeParam.dispH;
    local_b0.dispW = decodeParam.dispW;
    local_b0.cropX = decodeParam.cropX;
    local_b0.cropY = decodeParam.cropY;
    local_b0.cropW = decodeParam.cropW;
    local_b0.cropH = decodeParam.cropH;
    local_b0.codecType = decodeParam.codecType;
    local_b0.zorder = decodeParam.zorder;
    local_b0.chLID = decodeParam.chLID;
    local_b0.lyrID = decodeParam.lyrID;
    local_b0.rotation = decodeParam.rotation;
    local_b0.scaleRatio = decodeParam.scaleRatio;
    local_b0.srcW = decodeParam.srcW;
    local_b0.srcH = decodeParam.srcH;
    local_b0.tvDispX = decodeParam.tvDispX;
    local_b0.tvOut = decodeParam.tvOut;
    local_b0.tvDispY = decodeParam.tvDispY;
    local_b0.tvDispW = decodeParam.tvDispW;
    local_b0.tvDispH = decodeParam.tvDispH;
    printfArgs(&local_b0);
    (*pPlayer->_vptr_AWStreamPlayer[5])(pPlayer);
    awstreamplayer::AWStreamPlayer::destroy(pPlayer);
    free(inputBuf);
    iVar2 = 0;
    if (inFile != (FILE *)0x0) {
      iVar2 = fclose((FILE *)inFile);
    }
  }
  return iVar2;
}

