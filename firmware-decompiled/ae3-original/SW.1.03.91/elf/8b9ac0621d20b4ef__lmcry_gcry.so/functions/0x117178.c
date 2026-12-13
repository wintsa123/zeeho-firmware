// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: FUN_00117178
// address: 0x117178
// body: available
// range: 0x117178-0x11728f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00117178(long param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ssize_t sVar5;
  char acStack_80 [128];
  
  if (*(int *)(param_1 + 0x18) == -1) {
    iVar2 = open64(*(char **)(param_1 + 0x10),0x80100);
    *(int *)(param_1 + 0x18) = iVar2;
    if (iVar2 == -1) {
      piVar4 = __errno_location();
      return (*piVar4 != 2) - 0x913;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (Debug != 0) {
    memset(acStack_80,0,0x80);
  }
  sVar5 = read(*(int *)(param_1 + 0x18),acStack_80,0x21);
  if (bVar1) {
    close(*(int *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  }
  if (Debug != 0) {
    dbgprintf("eiCheckFiletype read %zd bytes: \'%s\'\n",sVar5,acStack_80);
  }
  if (sVar5 == 0x21) {
    iVar3 = strncmp(acStack_80,"FILETYPE:rsyslog-enrcyption-info\n",0x21);
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = -0x915;
    }
  }
  else {
    iVar2 = -0x915;
  }
  return iVar2;
}

