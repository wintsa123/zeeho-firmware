// 功能：发送 ancs_data。
// rea decompile_all
// name: send_ancs_data
// address: 0x13eaf0
// body: available
// range: 0x13eaf0-0x13ec73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13ec70 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void send_ancs_data(undefined8 param_1,byte *param_2,uint param_3)

{
  void *__s;
  char *pcVar1;
  byte *pbVar2;
  byte *pbVar3;
  size_t sVar4;
  char local_1020 [16];
  char acStack_1010 [2048];
  char acStack_810 [2056];
  long local_8;
  
  pcVar1 = _DAT_00276698;
  local_8 = ___stack_chk_guard;
  if ((_DAT_00276698 != (char *)0x0) && (*_DAT_00276698 != '\0')) {
    memset(acStack_810,0,0x802);
    strcpy(acStack_810,pcVar1);
    sVar4 = (size_t)(int)(param_3 * 2 + 1);
    local_1020[0] = '\0';
    local_1020[1] = '\0';
    local_1020[2] = '\0';
    local_1020[3] = '\0';
    local_1020[4] = '\0';
    local_1020[5] = '\0';
    local_1020[6] = '\0';
    local_1020[7] = '\0';
    local_1020[8] = '\0';
    local_1020[9] = '\0';
    local_1020[10] = '\0';
    local_1020[0xb] = '\0';
    local_1020[0xc] = 0;
    addr_to_str(local_1020,param_1);
    __s = (void *)CsrPmemAlloc(sVar4);
    pcVar1 = memset(__s,0,sVar4);
    if (0 < (int)param_3) {
      pbVar2 = param_2;
      do {
        sVar4 = strlen(pcVar1);
        pbVar3 = pbVar2 + 1;
        sprintf(pcVar1 + sVar4,"%c",(ulong)*pbVar2);
        pbVar2 = pbVar3;
      } while (pbVar3 != param_2 + (ulong)(param_3 - 1) + 1);
    }
    memset(acStack_1010,0,0x800);
    snprintf(acStack_1010,0x800,"%s%03x%s",local_1020,param_3,pcVar1);
    FUN_0012c4cc(acStack_810,"param",acStack_1010);
    FUN_00127fb8(acStack_810);
    CsrPmemFree(pcVar1);
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

