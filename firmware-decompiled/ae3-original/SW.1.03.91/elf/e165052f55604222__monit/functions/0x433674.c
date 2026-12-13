// 功能：功能未能确认；可见对 Str_sub、inet_ntop 的调用。
// rea decompile_all
// name: FUN_00433674
// address: 0x433674
// body: available
// range: 0x433674-0x4337b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00433674(void *param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  void *__s1;
  char local_30 [48];
  
  local_30[0] = '\0';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_30[4] = '\0';
  local_30[5] = '\0';
  local_30[6] = '\0';
  local_30[7] = '\0';
  local_30[8] = '\0';
  local_30[9] = '\0';
  local_30[10] = '\0';
  local_30[0xb] = '\0';
  local_30[0xc] = '\0';
  local_30[0xd] = '\0';
  local_30[0xe] = '\0';
  local_30[0xf] = '\0';
  local_30[0x10] = '\0';
  local_30[0x11] = '\0';
  local_30[0x12] = '\0';
  local_30[0x13] = '\0';
  local_30[0x14] = '\0';
  local_30[0x15] = '\0';
  local_30[0x16] = '\0';
  local_30[0x17] = '\0';
  local_30[0x18] = '\0';
  local_30[0x19] = '\0';
  local_30[0x1a] = '\0';
  local_30[0x1b] = '\0';
  local_30[0x1c] = '\0';
  local_30[0x1d] = '\0';
  local_30[0x1e] = '\0';
  local_30[0x1f] = '\0';
  local_30[0x20] = '\0';
  local_30[0x21] = '\0';
  local_30[0x22] = '\0';
  local_30[0x23] = '\0';
  local_30[0x24] = '\0';
  local_30[0x25] = '\0';
  local_30[0x26] = '\0';
  local_30[0x27] = '\0';
  local_30[0x28] = '\0';
  local_30[0x29] = '\0';
  local_30[0x2a] = '\0';
  local_30[0x2b] = '\0';
  local_30[0x2c] = '\0';
  local_30[0x2d] = '\0';
  lVar2 = Str_sub(param_2,"/");
  if (lVar2 == 0) {
    inet_ntop(10,param_1,local_30,0x2e);
  }
  __s1 = DAT_004a2ba0;
  while( true ) {
    if (__s1 == (void *)0x0) {
      if (local_30[0] == '\0') {
        LogDebug("Adding \'allow %s\'\n",param_2);
      }
      else {
        LogDebug("Adding \'allow %s\' -- host resolved to [%s]\n",param_2,local_30);
      }
      *(void **)((long)param_1 + 0x20) = DAT_004a2ba0;
      DAT_004a2ba0 = param_1;
      return;
    }
    iVar1 = memcmp(__s1,param_1,0x10);
    if ((iVar1 == 0) &&
       (iVar1 = memcmp((void *)((long)__s1 + 0x10),(void *)((long)param_1 + 0x10),0x10), iVar1 == 0)
       ) break;
    __s1 = *(void **)((long)__s1 + 0x20);
  }
  if (local_30[0] == '\0') {
    LogWarning("Skipping \'allow %s\' -- present in ACL already\n",param_2);
  }
  else {
    LogWarning("Skipping \'allow %s\' -- host resolved to [%s] which is present in ACL already\n",
               param_2,local_30);
  }
  Mem_free(param_1,"_pushAllow","src/http/engine.c",0xaf);
  return;
}

