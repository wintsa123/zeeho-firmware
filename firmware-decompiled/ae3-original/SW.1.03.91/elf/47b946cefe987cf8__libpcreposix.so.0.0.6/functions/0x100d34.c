// 功能：功能未能确认；可见对 pcre_compile2、pcre_fullinfo 的调用。
// rea decompile_all
// name: regcomp
// address: 0x100d34
// body: available
// range: 0x100d34-0x100def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da8383d9d9492423d9e6c3c0b6351e01b4d749c55d6912364e726d41fa43ea5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int regcomp(regex_t *__preg,char *__pattern,int __cflags)

{
  uint uVar1;
  int iVar2;
  uchar *puVar3;
  int local_14;
  int local_10;
  int local_c;
  undefined1 auStack_8 [8];
  
  uVar1 = __cflags & 1;
  local_c = 0;
  if (((uint)__cflags >> 1 & 1) != 0) {
    uVar1 = uVar1 | 2;
  }
  if (((uint)__cflags >> 4 & 1) != 0) {
    uVar1 = uVar1 | 4;
  }
  if (((uint)__cflags >> 5 & 1) != 0) {
    uVar1 = uVar1 | 0x1000;
  }
  if (((uint)__cflags >> 6 & 1) != 0) {
    uVar1 = uVar1 | 0x800;
  }
  if (((uint)__cflags >> 10 & 1) != 0) {
    uVar1 = uVar1 | 0x20000000;
  }
  if (((uint)__cflags >> 9 & 1) != 0) {
    uVar1 = uVar1 | 0x200;
  }
  puVar3 = (uchar *)pcre_compile2(__pattern,uVar1,&local_10,auStack_8,&local_14,0);
  __preg->buffer = puVar3;
  __preg->used = (long)local_14;
  if (puVar3 == (uchar *)0x0) {
    if (local_10 < 0x58) {
      iVar2 = *(int *)(&DAT_00101038 + (long)local_10 * 4);
    }
    else {
      iVar2 = 3;
    }
  }
  else {
    pcre_fullinfo(puVar3,0,2,&local_c);
    __preg->allocated = (long)local_c;
    iVar2 = 0;
  }
  return iVar2;
}

