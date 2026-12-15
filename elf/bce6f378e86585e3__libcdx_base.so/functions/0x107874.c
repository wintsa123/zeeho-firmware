// 功能：功能未能确认；可见对 getpid、sprintf 的调用。
// rea decompile_all
// name: CdxCallStack
// address: 0x107874
// body: available
// range: 0x107874-0x107a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CdxCallStack(void)

{
  __pid_t param2;
  int iVar1;
  pthread_t tid;
  dirent **namelist;
  char procTaskPath [128];
  pthread_t pid;
  int threadNum;
  int i;
  
  procTaskPath[0] = '\0';
  procTaskPath[1] = '\0';
  procTaskPath[2] = '\0';
  procTaskPath[3] = '\0';
  procTaskPath[4] = '\0';
  procTaskPath[5] = '\0';
  procTaskPath[6] = '\0';
  procTaskPath[7] = '\0';
  procTaskPath[8] = '\0';
  procTaskPath[9] = '\0';
  procTaskPath[10] = '\0';
  procTaskPath[0xb] = '\0';
  procTaskPath[0xc] = '\0';
  procTaskPath[0xd] = '\0';
  procTaskPath[0xe] = '\0';
  procTaskPath[0xf] = '\0';
  procTaskPath[0x10] = '\0';
  procTaskPath[0x11] = '\0';
  procTaskPath[0x12] = '\0';
  procTaskPath[0x13] = '\0';
  procTaskPath[0x14] = '\0';
  procTaskPath[0x15] = '\0';
  procTaskPath[0x16] = '\0';
  procTaskPath[0x17] = '\0';
  procTaskPath[0x18] = '\0';
  procTaskPath[0x19] = '\0';
  procTaskPath[0x1a] = '\0';
  procTaskPath[0x1b] = '\0';
  procTaskPath[0x1c] = '\0';
  procTaskPath[0x1d] = '\0';
  procTaskPath[0x1e] = '\0';
  procTaskPath[0x1f] = '\0';
  procTaskPath[0x20] = '\0';
  procTaskPath[0x21] = '\0';
  procTaskPath[0x22] = '\0';
  procTaskPath[0x23] = '\0';
  procTaskPath[0x24] = '\0';
  procTaskPath[0x25] = '\0';
  procTaskPath[0x26] = '\0';
  procTaskPath[0x27] = '\0';
  procTaskPath[0x28] = '\0';
  procTaskPath[0x29] = '\0';
  procTaskPath[0x2a] = '\0';
  procTaskPath[0x2b] = '\0';
  procTaskPath[0x2c] = '\0';
  procTaskPath[0x2d] = '\0';
  procTaskPath[0x2e] = '\0';
  procTaskPath[0x2f] = '\0';
  procTaskPath[0x30] = '\0';
  procTaskPath[0x31] = '\0';
  procTaskPath[0x32] = '\0';
  procTaskPath[0x33] = '\0';
  procTaskPath[0x34] = '\0';
  procTaskPath[0x35] = '\0';
  procTaskPath[0x36] = '\0';
  procTaskPath[0x37] = '\0';
  procTaskPath[0x38] = '\0';
  procTaskPath[0x39] = '\0';
  procTaskPath[0x3a] = '\0';
  procTaskPath[0x3b] = '\0';
  procTaskPath[0x3c] = '\0';
  procTaskPath[0x3d] = '\0';
  procTaskPath[0x3e] = '\0';
  procTaskPath[0x3f] = '\0';
  procTaskPath[0x40] = '\0';
  procTaskPath[0x41] = '\0';
  procTaskPath[0x42] = '\0';
  procTaskPath[0x43] = '\0';
  procTaskPath[0x44] = '\0';
  procTaskPath[0x45] = '\0';
  procTaskPath[0x46] = '\0';
  procTaskPath[0x47] = '\0';
  procTaskPath[0x48] = '\0';
  procTaskPath[0x49] = '\0';
  procTaskPath[0x4a] = '\0';
  procTaskPath[0x4b] = '\0';
  procTaskPath[0x4c] = '\0';
  procTaskPath[0x4d] = '\0';
  procTaskPath[0x4e] = '\0';
  procTaskPath[0x4f] = '\0';
  procTaskPath[0x50] = '\0';
  procTaskPath[0x51] = '\0';
  procTaskPath[0x52] = '\0';
  procTaskPath[0x53] = '\0';
  procTaskPath[0x54] = '\0';
  procTaskPath[0x55] = '\0';
  procTaskPath[0x56] = '\0';
  procTaskPath[0x57] = '\0';
  procTaskPath[0x58] = '\0';
  procTaskPath[0x59] = '\0';
  procTaskPath[0x5a] = '\0';
  procTaskPath[0x5b] = '\0';
  procTaskPath[0x5c] = '\0';
  procTaskPath[0x5d] = '\0';
  procTaskPath[0x5e] = '\0';
  procTaskPath[0x5f] = '\0';
  procTaskPath[0x60] = '\0';
  procTaskPath[0x61] = '\0';
  procTaskPath[0x62] = '\0';
  procTaskPath[99] = '\0';
  procTaskPath[100] = '\0';
  procTaskPath[0x65] = '\0';
  procTaskPath[0x66] = '\0';
  procTaskPath[0x67] = '\0';
  procTaskPath[0x68] = '\0';
  procTaskPath[0x69] = '\0';
  procTaskPath[0x6a] = '\0';
  procTaskPath[0x6b] = '\0';
  procTaskPath[0x6c] = '\0';
  procTaskPath[0x6d] = '\0';
  procTaskPath[0x6e] = '\0';
  procTaskPath[0x6f] = '\0';
  procTaskPath[0x70] = '\0';
  procTaskPath[0x71] = '\0';
  procTaskPath[0x72] = '\0';
  procTaskPath[0x73] = '\0';
  procTaskPath[0x74] = '\0';
  procTaskPath[0x75] = '\0';
  procTaskPath[0x76] = '\0';
  procTaskPath[0x77] = '\0';
  procTaskPath[0x78] = '\0';
  procTaskPath[0x79] = '\0';
  procTaskPath[0x7a] = '\0';
  procTaskPath[0x7b] = '\0';
  procTaskPath[0x7c] = '\0';
  procTaskPath[0x7d] = '\0';
  procTaskPath[0x7e] = '\0';
  procTaskPath[0x7f] = '\0';
  param2 = getpid();
  sprintf(procTaskPath,"/proc/%d/task",param2);
  iVar1 = scandir(procTaskPath,(dirent ***)&namelist,CdxCommonScanDirFilter,(__cmp *)0x0);
  if (iVar1 < 1) {
    if (GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mno task???\x1b[0m\n",PTR_s_ERROR_00124550,"awplayer",
             "CdxCallStack",0x57);
    }
  }
  else {
    for (i = 0; i < iVar1; i = i + 1) {
      tid = atol(namelist[i]->d_name);
      if (GLOBAL_LOG_LEVEL < LOG_LEVEL_INFO) {
        printf("%s: %s <%s:%u>: ------------tid(%ld)------------\n",PTR_s_DEBUG_00124538,"awplayer",
               "CdxCallStack",0x5e,tid);
      }
      CdxDumpThreadStack(tid);
      if (GLOBAL_LOG_LEVEL < LOG_LEVEL_INFO) {
        printf("%s: %s <%s:%u>: ------------tid(%ld) end------------\n\n\n",PTR_s_DEBUG_00124538,
               "awplayer","CdxCallStack",0x60,tid);
      }
    }
    free(namelist);
  }
  return;
}

