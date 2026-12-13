// 功能：功能未能确认；可见对 strlen、strcpy 的调用。
// rea decompile_all
// name: FUN_0013785c
// address: 0x13785c
// body: available
// range: 0x13785c-0x13796f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013785c(long param_1)

{
  size_t sVar1;
  size_t sVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *__s;
  undefined2 local_410 [4];
  undefined2 local_407;
  char acStack_405 [2];
  char acStack_403 [1027];
  
  __s = *(char **)(param_1 + 0xd0);
  sVar1 = strlen(__s);
  pcVar4 = *(char **)(param_1 + 0x548);
  sVar2 = strlen(pcVar4);
  if (sVar1 + sVar2 + 10 < 0x401) {
    memset(local_410,0,0x40b);
    local_410[0] = 0xff04;
    strcpy(acStack_405,"\\\\");
    strcpy(acStack_403,__s);
    sVar1 = strlen(__s);
    strcpy(acStack_403 + sVar1,"\\");
    strcpy(acStack_403 + sVar1 + 1,pcVar4);
    sVar2 = strlen(pcVar4);
    pcVar4 = strcpy(acStack_403 + sVar1 + 1 + sVar2 + 1,"?????");
    local_407 = SUB82(pcVar4 + (6 - (long)acStack_405),0);
    uVar3 = FUN_001377b4(param_1,0x75,local_410,pcVar4 + (6 - (long)acStack_405) + 0xb);
  }
  else {
    uVar3 = 0x3f;
  }
  return uVar3;
}

