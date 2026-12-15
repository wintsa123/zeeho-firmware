// 功能：功能未能确认；可见对 strlen、re_compile_fastmap 的调用。
// rea decompile_all
// name: regcomp
// address: 0x1b31b0
// body: available
// range: 0x1b31b0-0x1b32bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int regcomp(regex_t *__preg,char *__pattern,int __cflags)

{
  ulong uVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  ulong uVar5;
  ulong uVar6;
  
  __preg->buffer = (uchar *)0x0;
  __preg->allocated = 0;
  __preg->used = 0;
  uVar1 = 0x3b2fc;
  if ((__cflags & 1U) == 0) {
    uVar1 = 0x10102c6;
  }
  pcVar3 = malloc(0x100);
  __preg->fastmap = pcVar3;
  if (pcVar3 == (char *)0x0) {
    return 0xc;
  }
  uVar5 = ((ulong)(uint)__cflags & 2) << 0x15;
  uVar6 = uVar5 | uVar1;
  if (((uint)__cflags >> 2 & 1) == 0) {
    __preg->field_0x38 = __preg->field_0x38 & 0x7f;
  }
  else {
    uVar6 = uVar5 | uVar1 & 0xffffffffffffffbf | 0x100;
    __preg->field_0x38 = __preg->field_0x38 | 0x80;
  }
  __preg->translate = (uchar *)0x0;
  __preg->no_sub = (uint)__cflags >> 3;
  sVar4 = strlen(__pattern);
  iVar2 = FUN_001adda8(__preg,__pattern,sVar4,uVar6);
  if (iVar2 == 0x10) {
    iVar2 = 8;
  }
  else if (iVar2 == 0) {
    re_compile_fastmap(__preg);
    return 0;
  }
  free(__preg->fastmap);
  __preg->fastmap = (char *)0x0;
  return iVar2;
}

