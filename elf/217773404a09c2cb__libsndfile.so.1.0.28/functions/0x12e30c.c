// 功能：功能未能确认；可见对 getenv、access 的调用。
// rea decompile_all
// name: FUN_0012e30c
// address: 0x12e30c
// body: available
// range: 0x12e30c-0x12e40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


FILE * FUN_0012e30c(char *param_1,size_t param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *__name;
  FILE *pFVar4;
  
  __name = getenv("TMPDIR");
  if (__name == (char *)0x0) {
    __name = "/tmp";
  }
  iVar1 = access(__name,7);
  if (iVar1 == 0) {
    uVar2 = FUN_0012d784();
    uVar3 = FUN_0012d784();
    __snprintf_chk(param_1,param_2,1,0xffffffffffffffff,"%s/%x%x-alac.tmp",__name,uVar2,uVar3);
    pFVar4 = fopen64(param_1,"wb+");
    if (pFVar4 != (FILE *)0x0) {
      return pFVar4;
    }
  }
  uVar2 = FUN_0012d784();
  uVar3 = FUN_0012d784();
  __snprintf_chk(param_1,param_2,1,0xffffffffffffffff,"%x%x-alac.tmp",uVar2,uVar3);
  pFVar4 = fopen64(param_1,"wb+");
  if (pFVar4 == (FILE *)0x0) {
    memset(param_1,0,param_2);
  }
  return pFVar4;
}

