// 功能：功能未能确认；可见对 GetArguType、sscanf 的调用。
// rea decompile_all
// name: ParseArguType
// address: 0x4010e4
// body: available
// range: 0x4010e4-0x40136b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 27cdcde66799adad00c0bab9804fa2be3b4b337fbe2ccc33511dd2c4abfe00f4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401178 to 0x400de0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "CodecType_": Some values do not have unique names */

void ParseArguType(PlayerParam *decodeParam,TestParm *testParam,char *argument,char *value)

{
  ArguType AVar1;
  char *value_local;
  char *argument_local;
  TestParm *testParam_local;
  PlayerParam *decodeParam_local;
  ArguType arg;
  
  AVar1 = GetArguType(argument);
  if (AVar1 == SRC_W) {
    sscanf(value,"%32u",&decodeParam->srcW);
    printf(" get srcW: %dp \n",decodeParam->srcW);
    return;
  }
  if ((int)AVar1 < 6) {
    if (AVar1 == HELP) {
      PrintDemoUsage();
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    if ((int)AVar1 < 2) {
      if (AVar1 == INPUT) {
        memset(testParam,0,0x100);
        sscanf(value,"%255s",testParam->intputFile);
        printf(" get input file: %s \n",testParam->intputFile);
        return;
      }
    }
    else {
      if (AVar1 == DECODE_FORMAT) {
        sscanf(value,"%32u",&decodeParam->codecType);
        return;
      }
      if (AVar1 == OUTPUT) {
        memset(testParam->outputFile,0,0x100);
        sscanf(value,"%255s",testParam->outputFile);
        printf(" get output file: %s \n",testParam->outputFile);
        return;
      }
    }
LAB_0040134c:
    printf("unknowed argument :  %s",argument);
  }
  else {
    if (AVar1 == TEST_WAY) {
      sscanf(value,"%32d",&testParam->testWay);
      printf(" test %d->%d times \n",testParam->testWay,testParam->testTimes);
    }
    else {
      if ((int)AVar1 < 7) {
        sscanf(value,"%32u",&decodeParam->srcW);
        printf(" get dstH: %dp \n",decodeParam->srcW);
        return;
      }
      if (AVar1 != TEST_TIMES) {
        if (AVar1 == LOW_POWER) {
          sscanf(value,"%32d",&testParam->isshutdown);
          printf("enter low power mode %d\n",testParam->isshutdown);
        }
        goto LAB_0040134c;
      }
    }
    sscanf(value,"%32d",&testParam->testTimes);
    printf(" test %d->%d times \n",testParam->testWay,testParam->testTimes);
  }
  return;
}

