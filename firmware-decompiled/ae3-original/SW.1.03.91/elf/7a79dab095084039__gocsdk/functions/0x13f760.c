// 功能：功能未能确认；可见对 strlen、sprintf 的调用。
// rea decompile_all
// name: FUN_0013f760
// address: 0x13f760
// body: available
// range: 0x13f760-0x13f897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13f894 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0013f760(byte *param_1,uint param_2)

{
  char *__src;
  size_t sVar1;
  byte *pbVar2;
  byte *pbVar3;
  char local_848 [16];
  char local_838 [40];
  char acStack_810 [2056];
  long local_8;
  
  local_838[0] = '\0';
  local_838[1] = '\0';
  local_838[2] = '\0';
  local_838[3] = '\0';
  local_838[4] = '\0';
  local_838[5] = '\0';
  local_838[6] = '\0';
  local_838[7] = '\0';
  local_838[8] = '\0';
  local_838[9] = '\0';
  local_838[10] = '\0';
  local_838[0xb] = '\0';
  local_838[0xc] = '\0';
  local_838[0xd] = '\0';
  local_838[0xe] = '\0';
  local_838[0xf] = '\0';
  local_838[0x20] = 0;
  local_838[0x10] = '\0';
  local_838[0x11] = '\0';
  local_838[0x12] = '\0';
  local_838[0x13] = '\0';
  local_838[0x14] = '\0';
  local_838[0x15] = '\0';
  local_838[0x16] = '\0';
  local_838[0x17] = '\0';
  local_838[0x18] = '\0';
  local_838[0x19] = '\0';
  local_838[0x1a] = '\0';
  local_838[0x1b] = '\0';
  local_838[0x1c] = '\0';
  local_838[0x1d] = '\0';
  local_838[0x1e] = '\0';
  local_838[0x1f] = '\0';
  local_8 = ___stack_chk_guard;
  pbVar2 = param_1;
  do {
    sVar1 = strlen(local_838);
    pbVar3 = pbVar2 + 1;
    sprintf(local_838 + sVar1,"%02x",(ulong)*pbVar2);
    __src = DAT_002765f8;
    pbVar2 = pbVar3;
  } while (pbVar3 != param_1 + 0x10);
  local_848[0] = '\0';
  local_848[1] = '\0';
  local_848[2] = '\0';
  local_848[3] = '\0';
  local_848[4] = '\0';
  local_848[5] = '\0';
  local_848[6] = '\0';
  local_848[7] = '\0';
  local_848[8] = 0;
  if ((DAT_002765f8 != (char *)0x0) && (*DAT_002765f8 != '\0')) {
    memset(acStack_810,0,0x802);
    strcpy(acStack_810,__src);
    snprintf(local_848,9,"%02X",(ulong)param_2);
    FUN_0012c4cc(acStack_810,&DAT_00202cd0,local_838);
    FUN_0012c4cc(acStack_810,"channel",local_848);
    FUN_00127fb8(acStack_810);
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

