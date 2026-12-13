// 功能：功能未能确认；可见对 strrchr、strlen 的调用。
// rea decompile_all
// name: rl_expand_prompt
// address: 0x127b64
// body: available
// range: 0x127b64-0x127c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 rl_expand_prompt(char *param_1)

{
  char cVar1;
  char *__s;
  undefined4 uVar2;
  char *pcVar3;
  size_t sVar4;
  
  if (DAT_00153520 != (void *)0x0) {
    free(DAT_00153520);
  }
  if (DAT_00153538 != (void *)0x0) {
    free(DAT_00153538);
  }
  DAT_0015351c = 0;
  DAT_00153520 = (char *)0x0;
  DAT_00153528 = 0;
  DAT_00153538 = (void *)0x0;
  DAT_00153540 = 0;
  DAT_00153544 = 0;
  DAT_00153548 = 0;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    uVar2 = 0;
  }
  else {
    pcVar3 = strrchr(param_1,10);
    if (pcVar3 == (char *)0x0) {
      DAT_00153520 = (char *)FUN_001275cc(param_1,0,&DAT_00153548,&DAT_00153544,&DAT_00153540,
                                          &DAT_00153528);
      DAT_00153538 = (void *)0x0;
      if (DAT_00153520 == (char *)0x0) {
        DAT_0015351c = 0;
      }
      else {
        sVar4 = strlen(DAT_00153520);
        DAT_0015351c = (undefined4)sVar4;
      }
      uVar2 = DAT_00153548;
    }
    else {
      DAT_00153520 = (char *)FUN_001275cc(pcVar3 + 1,1,&DAT_00153548,&DAT_00153544,&DAT_00153540,
                                          &DAT_00153528);
      cVar1 = pcVar3[1];
      pcVar3[1] = '\0';
      DAT_00153538 = (void *)FUN_001275cc(param_1,1,&DAT_0015354c,0,0,0);
      __s = DAT_00153520;
      pcVar3[1] = cVar1;
      if (__s == (char *)0x0) {
        DAT_0015351c = 0;
      }
      else {
        sVar4 = strlen(__s);
        DAT_0015351c = (undefined4)sVar4;
      }
      uVar2 = DAT_0015354c;
    }
  }
  return uVar2;
}

