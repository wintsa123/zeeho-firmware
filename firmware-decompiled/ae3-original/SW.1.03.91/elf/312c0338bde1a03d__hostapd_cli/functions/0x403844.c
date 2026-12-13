// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00403844
// address: 0x403844
// body: available
// range: 0x403844-0x403983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 144a5d9f3a575725c3668f490d1c86f4b5e9a386a8175b4d90981313abecbc25
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00403844(undefined8 param_1,char *param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  long local_1008;
  char local_1000 [4096];
  
  if (DAT_0041c2d8 == 0) {
    puts("Not connected to hostapd - command dropped.");
  }
  else {
    local_1008 = 0xfff;
    sVar2 = strlen(param_2);
    iVar1 = FUN_004043f4(param_1,param_2,sVar2,local_1000,&local_1008,FUN_004024f4);
    if (iVar1 == -2) {
      printf("\'%s\' command timed out.\n",param_2);
      return 0xfffffffe;
    }
    if (iVar1 < 0) {
      printf("\'%s\' command failed.\n",param_2);
    }
    else {
      local_1000[local_1008] = '\0';
      iVar1 = memcmp(local_1000,&DAT_00409dff,4);
      if (iVar1 != 0) {
        if (param_4 != 0) {
          printf("%s",local_1000);
        }
        for (pcVar3 = local_1000; *pcVar3 != '\0' && *pcVar3 != '\n'; pcVar3 = pcVar3 + 1) {
        }
        *pcVar3 = '\0';
        FUN_00404d30(param_3,local_1000,0x20);
        return 0;
      }
    }
  }
  return 0xffffffff;
}

