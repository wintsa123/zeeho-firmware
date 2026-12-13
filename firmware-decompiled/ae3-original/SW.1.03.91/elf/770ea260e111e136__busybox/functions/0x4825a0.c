// 功能：功能未能确认；可见对 sprintf、snprintf 的调用。
// rea decompile_all
// name: FUN_004825a0
// address: 0x4825a0
// body: available
// range: 0x4825a0-0x482713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004825a0(char *param_1,int param_2,uint param_3,char *param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  byte *__s1;
  long lVar4;
  size_t sVar5;
  char acStack_20 [32];
  
  sprintf(acStack_20,"/proc/%u/cmdline",param_3);
  iVar1 = FUN_00409a98(acStack_20,param_1,(long)(param_2 + -1));
  if (iVar1 < 1) {
    if (param_4 == (char *)0x0) {
      param_4 = "?";
    }
    uVar2 = snprintf(param_1,(long)param_2,"[%s]",param_4);
  }
  else {
    param_1[iVar1] = '\0';
    lVar4 = (long)(iVar1 + -1);
    do {
      iVar1 = (int)lVar4;
      if (iVar1 == -1) break;
      pcVar3 = param_1 + lVar4;
      lVar4 = lVar4 + -1;
    } while (*pcVar3 == '\0');
    pcVar3 = strchrnul(param_1,0x20);
    *pcVar3 = '\0';
    __s1 = (byte *)FUN_00407f38(param_1);
    for (lVar4 = (long)iVar1; (int)lVar4 != -1; lVar4 = lVar4 + -1) {
      if ((byte)param_1[lVar4] < 0x20) {
        param_1[lVar4] = ' ';
      }
    }
    uVar2 = (uint)*__s1;
    if (*__s1 == 0x2d) {
      __s1 = __s1 + 1;
    }
    if (param_4 != (char *)0x0) {
      sVar5 = strlen(param_4);
      iVar1 = strncmp((char *)__s1,param_4,(long)(int)sVar5);
      uVar2 = 0;
      if (iVar1 != 0) {
        iVar1 = (int)sVar5 + 3;
        if (iVar1 < param_2) {
          memmove(param_1 + iVar1,param_1,(long)(param_2 - iVar1));
        }
        uVar2 = snprintf(param_1,(long)param_2,"{%s}",param_4);
        if (iVar1 < param_2) {
          uVar2 = 0x20;
          param_1[(long)iVar1 + -1] = ' ';
          param_1[(long)param_2 - 1] = '\0';
        }
      }
    }
  }
  return uVar2;
}

