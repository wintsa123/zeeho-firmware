// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_0042ed88
// address: 0x42ed88
// body: available
// range: 0x42ed88-0x42ef27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42edbc to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0042ed88(char param_1,long param_2,char *param_3)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  undefined8 uVar5;
  char *__s;
  undefined4 *puVar6;
  
  if (param_2 == 0) {
    LogCritical("AssertException: s at %s:%d\naborting..\n","src/http/cervlet.c",0xa12);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*(byte *)(param_2 + 0x12) == 0) || ((*(byte *)(param_2 + 0x12) >> 1 & 1) != 0)) {
    FUN_0042ecb4(param_1,param_2,param_3);
  }
  else if (*(int *)(param_2 + 0x188) == 0) {
    pcVar4 = "\x1b[0;92mOK\x1b[0m";
    if (param_1 == '\x01') {
      pcVar4 = "<span class=\'green-text\'>OK</span>";
    }
    snprintf(param_3,0x100,pcVar4);
  }
  else {
    pcVar4 = param_3;
    for (puVar6 = &DAT_004a1938; puVar6[-0xc] != 0; puVar6 = puVar6 + 0xc) {
      if ((puVar6[-0xc] & *(uint *)(param_2 + 0x188)) != 0) {
        __s = pcVar4;
        if (param_3 < pcVar4) {
          __s = pcVar4 + 3;
          snprintf(pcVar4,0x100 - ((long)pcVar4 - (long)param_3)," | ");
        }
        if ((*(uint *)(param_2 + 0x18c) & puVar6[-0xc]) == 0) {
          uVar5 = *(undefined8 *)(puVar6 + -10);
          if (param_1 == '\x01') {
            pcVar4 = "<span class=\'red-text\'>%s</span>";
          }
          else {
            pcVar4 = "\x1b[0;91m%s\x1b[0m";
          }
        }
        else {
          uVar5 = *(undefined8 *)(puVar6 + -6);
          if (param_1 == '\x01') {
            pcVar4 = "<span class=\'orange-text\'>%s</span>";
          }
          else {
            pcVar4 = "\x1b[0;93m%s\x1b[0m";
          }
        }
        iVar2 = snprintf(__s,0x100 - ((long)__s - (long)param_3),pcVar4,uVar5);
        pcVar4 = __s + iVar2;
      }
    }
  }
  bVar1 = *(byte *)(param_2 + 0x15);
  if (bVar1 != 0) {
    sVar3 = strlen(param_3);
    snprintf(param_3 + sVar3,0xff - sVar3," - %s pending",(&actionnames)[(int)(uint)bVar1]);
  }
  return param_3;
}

