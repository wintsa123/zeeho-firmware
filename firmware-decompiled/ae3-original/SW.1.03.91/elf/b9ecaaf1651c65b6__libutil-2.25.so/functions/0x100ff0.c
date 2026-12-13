// 功能：功能未能确认；可见对 ttyname_r、memchr 的调用。
// rea decompile_all
// name: FUN_00100ff0
// address: 0x100ff0
// body: available
// range: 0x100ff0-0x1010ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7c4b15448809118591473d962cf90d8e879ac728d37365f3729ef795beb47da9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x111fc8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00100ff0(int param_1,long *param_2)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  void *pvVar4;
  size_t __size;
  char *__buf;
  char *__ptr;
  
  __size = 0x1020;
  __buf = (char *)*param_2;
LAB_00101040:
  iVar3 = ttyname_r(param_1,__buf,__size);
  if (iVar3 == 0) {
    pvVar4 = memchr(__buf,0,__size);
    if (pvVar4 != (void *)0x0) {
      *param_2 = (long)__buf;
      return 0;
    }
    __size = __size << 1;
    __ptr = __buf;
    if (__buf != (char *)*param_2) goto LAB_00101030;
    while (__buf = malloc(__size), __buf != (char *)0x0) {
      while( true ) {
        if (__size != 0) goto LAB_00101040;
        __size = 0x80;
        __ptr = __buf;
        if (__buf == (char *)*param_2) break;
LAB_00101030:
        __buf = realloc(__ptr,__size);
        if (__buf == (char *)0x0) goto LAB_00101090;
      }
    }
LAB_00101090:
    __buf = __ptr;
    puVar2 = PTR_00111fc8;
    lVar1 = tpidr_el0;
    iVar3 = -1;
    *(undefined4 *)(puVar2 + lVar1) = 0xc;
  }
  if (__buf != (char *)*param_2) {
    free(__buf);
  }
  return iVar3;
}

