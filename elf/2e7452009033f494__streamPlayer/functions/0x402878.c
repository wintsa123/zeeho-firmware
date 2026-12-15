// 功能：功能未能确认；可见对 builtin_strncpy、ParseArguType 的调用。
// rea decompile_all
// name: main
// address: 0x402878
// body: available
// range: 0x402878-0x402ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 27cdcde66799adad00c0bab9804fa2be3b4b337fbe2ccc33511dd2c4abfe00f4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00402924) */
/* WARNING: Enum "CodecType_": Some values do not have unique names */

int main(int argc,char **argv)

{
  char **argv_local;
  int argc_local;
  int k;
  int i;
  
  memset(&decodeParam,0,0x54);
  memset(&testParam,0,0x20c);
  decodeParam.srcW = 800;
  decodeParam.srcH = 0x1e0;
  decodeParam.dispW = 800;
  decodeParam.dispH = 0x1e0;
  decodeParam.tvOut = PAL;
  decodeParam.tvDispW = 0x2d0;
  decodeParam.tvDispH = 0x240;
  decodeParam.rotation = Angle_0;
  decodeParam.scaleRatio = ScaleNone;
  decodeParam.codecType = CODEC_H264;
  decodeParam.zorder = 0x10;
  testParam.testTimes = 1;
  testParam.testWay = 0;
  testParam.isshutdown = 0;
  builtin_strncpy(testParam.intputFile,"/tmp/input/tmp.h264",0x14);
  builtin_strncpy(testParam.outputFile,"/tmp/output/",0xd);
  if (1 < argc) {
    for (i = 1; i < argc; i = i + 2) {
      ParseArguType(&decodeParam,&testParam,argv[i],argv[(long)i + 1]);
    }
  }
  for (k = 1; k <= testParam.testTimes; k = k + 1) {
    if (testParam.testWay == 0) {
      h264Test(testParam.isshutdown);
    }
    printf("Test way:%d with %d times.\n\n\n\n",testParam.testWay,k);
  }
  return 0;
}

