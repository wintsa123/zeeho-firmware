// 功能：功能未能确认；可见对 strtol 的调用。
// rea decompile_all
// name: FUN_00107b64
// address: 0x107b64
// body: available
// range: 0x107b64-0x107c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00107b64(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_18;
  undefined1 auStack_17 [23];
  
  if (param_1 == 0) {
    return 6;
  }
  pcVar4 = *(char **)(param_1 + 0x60);
  if (pcVar4 != (char *)0x0) {
    for (; (*(uint *)(pcVar4 + 0x48) & 0xfd) == 8; pcVar4 = *(char **)(pcVar4 + 0x68)) {
    }
    lVar1 = FUN_0010a004(pcVar4);
    if (lVar1 != 0) {
      if (((param_2 == (long *)0x0) || (pcVar3 = (char *)param_2[1], pcVar3 == (char *)0x0)) ||
         (*param_2 != param_1)) {
        pcVar3 = pcVar4;
        while (*(char **)(pcVar3 + 0x68) != (char *)0x0) {
          pcVar3 = *(char **)(pcVar3 + 0x68);
        }
      }
      FUN_0010902c(pcVar3,lVar1);
      if (param_2 != (long *)0x0) {
        *param_2 = param_1;
        param_2[1] = lVar1;
      }
      if (*pcVar3 == '\0') {
        FUN_00108a20(&local_18,0x16,&DAT_0010c293);
      }
      else {
        lVar2 = strtol(pcVar3 + 1,(char **)0x0,0);
        local_18 = 0x3f;
        FUN_0010916c(lVar2 + 1,auStack_17);
      }
      FUN_00108f94(lVar1,&local_18);
      return 0;
    }
  }
  return 6;
}

