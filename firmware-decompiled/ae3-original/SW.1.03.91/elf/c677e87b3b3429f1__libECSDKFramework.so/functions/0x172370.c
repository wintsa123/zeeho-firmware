// 功能：ECSDKOTAManagerImpl：初始化 OtaReqFile。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKOTAManagerImpl::initOtaReqFile
// address: 0x172370
// body: available
// range: 0x172370-0x172543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKOTAManagerImpl::initOtaReqFile() */

void __thiscall ECSDKFrameWork::ECSDKOTAManagerImpl::initOtaReqFile(ECSDKOTAManagerImpl *this)

{
  long *plVar1;
  uint param4;
  int iVar2;
  FILE *__stream;
  long *plVar3;
  char *local_2a8 [2];
  char acStack_298 [16];
  uint local_288;
  char acStack_280 [256];
  char acStack_180 [384];
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKFrameContext]:initReqFile_create new req file");
  plVar3 = *(long **)(this + 0x150);
  plVar1 = *(long **)(this + 0x158);
  if (plVar3 == plVar1) {
    return;
  }
  do {
    local_2a8[0] = acStack_298;
    FUN_001716e0(local_2a8,*plVar3,*plVar3 + plVar3[1]);
    param4 = *(uint *)(plVar3 + 4);
    local_288 = param4;
    memset(acStack_280,0,0x100);
    sprintf(acStack_280,"%s/%s.%u.req",*(char **)(this + 0x110),local_2a8[0],param4);
    memset(acStack_180,0,0x180);
    sprintf(acStack_180,"rm -rf %s/%s.* && sync",*(char **)(this + 0x110),local_2a8[0]);
                    /* try { // try from 00172498 to 001724e7 has its CatchHandler @ 00172544 */
    iVar2 = system(acStack_180);
    ecLog(0x10,2,&DAT_00198d20,"[ECSDKFrameContext]:initReqFile_cmd = %s, run cmd result:%d",
          acStack_180,iVar2);
    __stream = fopen(acStack_280,"wb");
    if (__stream == (FILE *)0x0) {
      ecLog(0x10,4,"ERROR","[ECSDKFrameContext]initOtaReqFile: failed to create file %s",acStack_280
           );
      if (local_2a8[0] == acStack_298) {
        return;
      }
      operator_delete(local_2a8[0]);
      return;
    }
                    /* try { // try from 001723e8 to 00172403 has its CatchHandler @ 00172544 */
    fclose(__stream);
    ecLog(0x10,2,&DAT_00198d20,"[ECSDKFrameContext]:initReqFile_initReqFile()_end");
    if (local_2a8[0] != acStack_298) {
      operator_delete(local_2a8[0]);
    }
    plVar3 = plVar3 + 5;
  } while (plVar1 != plVar3);
  return;
}

