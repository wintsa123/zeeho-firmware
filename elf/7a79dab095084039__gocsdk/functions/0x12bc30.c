// 功能：功能未能确认；可见对 strstr、sprintf 的调用。
// rea decompile_all
// name: FUN_0012bc30
// address: 0x12bc30
// body: available
// range: 0x12bc30-0x12bd9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12bd98 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0012bc30(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  long lVar6;
  char local_88 [128];
  long local_8;
  
  local_88[0] = '\0';
  local_88[1] = '\0';
  local_88[2] = '\0';
  local_88[3] = '\0';
  local_88[4] = '\0';
  local_88[5] = '\0';
  local_88[6] = '\0';
  local_88[7] = '\0';
  local_88[8] = '\0';
  local_88[9] = '\0';
  local_88[10] = '\0';
  local_88[0xb] = '\0';
  local_88[0xc] = '\0';
  local_88[0xd] = '\0';
  local_88[0xe] = '\0';
  local_88[0xf] = '\0';
  local_88[0x10] = '\0';
  local_88[0x11] = '\0';
  local_88[0x12] = '\0';
  local_88[0x13] = '\0';
  local_88[0x14] = '\0';
  local_88[0x15] = '\0';
  local_88[0x16] = '\0';
  local_88[0x17] = '\0';
  local_88[0x18] = '\0';
  local_88[0x19] = '\0';
  local_88[0x1a] = '\0';
  local_88[0x1b] = '\0';
  local_88[0x1c] = '\0';
  local_88[0x1d] = '\0';
  local_88[0x1e] = '\0';
  local_88[0x1f] = '\0';
  local_88[0x20] = '\0';
  local_88[0x21] = '\0';
  local_88[0x22] = '\0';
  local_88[0x23] = '\0';
  local_88[0x24] = '\0';
  local_88[0x25] = '\0';
  local_88[0x26] = '\0';
  local_88[0x27] = '\0';
  local_88[0x28] = '\0';
  local_88[0x29] = '\0';
  local_88[0x2a] = '\0';
  local_88[0x2b] = '\0';
  local_88[0x2c] = '\0';
  local_88[0x2d] = '\0';
  local_88[0x2e] = '\0';
  local_88[0x2f] = '\0';
  local_88[0x30] = '\0';
  local_88[0x31] = '\0';
  local_88[0x32] = '\0';
  local_88[0x33] = '\0';
  local_88[0x34] = '\0';
  local_88[0x35] = '\0';
  local_88[0x36] = '\0';
  local_88[0x37] = '\0';
  local_88[0x38] = '\0';
  local_88[0x39] = '\0';
  local_88[0x3a] = '\0';
  local_88[0x3b] = '\0';
  local_88[0x3c] = '\0';
  local_88[0x3d] = '\0';
  local_88[0x3e] = '\0';
  local_88[0x3f] = '\0';
  local_8 = ___stack_chk_guard;
  pcVar3 = strstr(param_1,param_2);
  if (pcVar3 != (char *)0x0) {
    sprintf(local_88,"%d",param_3);
    sVar4 = strlen(local_88);
    sVar5 = strlen(param_2);
    if (pcVar3[sVar5] == ':') {
      lVar6 = strtol(pcVar3 + sVar5 + 1,(char **)0x0,10);
      iVar2 = (int)lVar6;
      if ((int)sVar4 != iVar2) {
        iVar1 = iVar2 - (int)sVar4;
        if (iVar1 < 1) {
          local_88[iVar2] = '\0';
          FUN_0012bb1c(param_1,param_2,local_88);
        }
        else {
          pcVar3 = local_88 + 0x40;
          local_88[0x50] = '\0';
          local_88[0x51] = '\0';
          local_88[0x52] = '\0';
          local_88[0x53] = '\0';
          local_88[0x54] = '\0';
          local_88[0x55] = '\0';
          local_88[0x56] = '\0';
          local_88[0x57] = '\0';
          local_88[0x58] = '\0';
          local_88[0x59] = '\0';
          local_88[0x5a] = '\0';
          local_88[0x5b] = '\0';
          local_88[0x5c] = '\0';
          local_88[0x5d] = '\0';
          local_88[0x5e] = '\0';
          local_88[0x5f] = '\0';
          local_88[0x40] = '\0';
          local_88[0x41] = '\0';
          local_88[0x42] = '\0';
          local_88[0x43] = '\0';
          local_88[0x44] = '\0';
          local_88[0x45] = '\0';
          local_88[0x46] = '\0';
          local_88[0x47] = '\0';
          local_88[0x48] = '\0';
          local_88[0x49] = '\0';
          local_88[0x4a] = '\0';
          local_88[0x4b] = '\0';
          local_88[0x4c] = '\0';
          local_88[0x4d] = '\0';
          local_88[0x4e] = '\0';
          local_88[0x4f] = '\0';
          local_88[0x60] = '\0';
          local_88[0x61] = '\0';
          local_88[0x62] = '\0';
          local_88[99] = '\0';
          local_88[100] = '\0';
          local_88[0x65] = '\0';
          local_88[0x66] = '\0';
          local_88[0x67] = '\0';
          local_88[0x68] = '\0';
          local_88[0x69] = '\0';
          local_88[0x6a] = '\0';
          local_88[0x6b] = '\0';
          local_88[0x6c] = '\0';
          local_88[0x6d] = '\0';
          local_88[0x6e] = '\0';
          local_88[0x6f] = '\0';
          local_88[0x70] = '\0';
          local_88[0x71] = '\0';
          local_88[0x72] = '\0';
          local_88[0x73] = '\0';
          local_88[0x74] = '\0';
          local_88[0x75] = '\0';
          local_88[0x76] = '\0';
          local_88[0x77] = '\0';
          local_88[0x78] = '\0';
          local_88[0x79] = '\0';
          local_88[0x7a] = '\0';
          local_88[0x7b] = '\0';
          local_88[0x7c] = '\0';
          local_88[0x7d] = '\0';
          local_88[0x7e] = '\0';
          local_88[0x7f] = '\0';
          memset(pcVar3,0x30,(long)iVar1);
          strcat(pcVar3,local_88);
          FUN_0012bb1c(param_1,param_2,pcVar3);
        }
        goto LAB_0012bcd8;
      }
    }
    FUN_0012bb1c(param_1,param_2,local_88);
  }
LAB_0012bcd8:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

