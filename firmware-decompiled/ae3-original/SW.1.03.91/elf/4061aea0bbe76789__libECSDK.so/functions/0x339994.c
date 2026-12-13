// 功能：功能未能确认；可见对 strlen、strchr 的调用。
// rea decompile_all
// name: FUN_00339994
// address: 0x339994
// body: available
// range: 0x339994-0x339997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00339994(long param_1,char *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char *__s;
  ulong uVar5;
  
  sVar3 = strlen(param_2);
  iVar2 = FUN_00344888(param_1,param_2,sVar3);
  if (iVar2 != 0) {
    __s = (char *)(param_1 + sVar3);
    cVar1 = *(char *)(param_1 + sVar3);
    while (cVar1 != '\0') {
      iVar2 = FUN_00331388();
      if (iVar2 == 0) {
        pcVar4 = strchr(__s,0xd);
        goto joined_r0x00339a38;
      }
      __s = __s + 1;
      cVar1 = *__s;
    }
    pcVar4 = strchr(__s,0xd);
joined_r0x00339a38:
    if ((pcVar4 == (char *)0x0) && (pcVar4 = strchr(__s,10), pcVar4 == (char *)0x0)) {
      pcVar4 = (char *)__rawmemchr(__s,0);
    }
    uVar5 = (long)pcVar4 - (long)__s;
    sVar3 = strlen(param_3);
    while (sVar3 <= uVar5) {
      uVar5 = uVar5 - 1;
      iVar2 = FUN_00344888(__s,param_3,sVar3);
      if (iVar2 != 0) {
        return 1;
      }
      __s = __s + 1;
    }
  }
  return 0;
}

