// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: FUN_001029d8
// address: 0x1029d8
// body: available
// range: 0x1029d8-0x102aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 012ae75e2e90e86ffaa10ed960d636a46f37edf75e9d27212915cd12698be18a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001029d8(char *param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  size_t sVar5;
  char acStack_b0 [128];
  
  iVar3 = open64(param_1,0x484082,0x1c0);
  if (iVar3 == -1) {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    if ((iVar1 == 0x5f || iVar1 == 0x15) || iVar1 == 0x16) {
      *piVar4 = 0;
      sVar5 = strlen(param_1);
      sVar5 = (size_t)(int)sVar5;
      lVar2 = -(sVar5 + 0x29 & 0xfffffffffffffff0);
      memcpy(acStack_b0 + lVar2 + 0x80,param_1,sVar5);
      builtin_strncpy(acStack_b0 + sVar5 + lVar2 + 0x80,"/ffiXXXXXX",0xb);
      iVar3 = mkostemp64(acStack_b0 + lVar2 + 0x80,0x80000);
      if (iVar3 != -1) {
        unlink(acStack_b0 + lVar2 + 0x80);
      }
    }
  }
  return iVar3;
}

