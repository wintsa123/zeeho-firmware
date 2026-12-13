// 功能：功能未能确认；可见对 vfprintf、memcpy 的调用。
// rea decompile_all
// name: vasprintf
// address: 0x168898
// body: available
// range: 0x168898-0x168a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int vasprintf(char **__ptr,char *__f,__gnuc_va_list __arg)

{
  ulong __size;
  int iVar1;
  void *pvVar2;
  char *__dest;
  char *pcVar3;
  size_t __n;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  FILE local_f0;
  undefined *local_18;
  code *local_10;
  code *pcStack_8;
  
  pvVar2 = malloc(100);
  if (pvVar2 == (void *)0x0) {
    return -1;
  }
  local_f0._lock = (_IO_lock_t *)0x0;
  FUN_0016dfe0(&local_f0,0x8000,0xffffffff,0,0);
  local_18 = &DAT_00244830;
  FUN_0016f300(&local_f0,pvVar2,100,pvVar2);
  local_110 = *(undefined8 *)__arg;
  uStack_108 = *(undefined8 *)((long)__arg + 8);
  local_100 = *(undefined8 *)((long)__arg + 0x10);
  uStack_f8 = *(undefined8 *)((long)__arg + 0x18);
  local_f0._flags = local_f0._flags & 0xfffffffe;
  local_10 = malloc;
  pcStack_8 = free;
  iVar1 = vfprintf(&local_f0,__f,&local_110);
  pcVar3 = local_f0._IO_buf_base;
  if (iVar1 < 0) {
    free(local_f0._IO_buf_base);
    return iVar1;
  }
  __n = (long)local_f0._IO_write_ptr - (long)local_f0._IO_write_base;
  __size = __n + 1;
  if (__size < (ulong)((long)local_f0._IO_write_end - (long)local_f0._IO_write_base) >> 1) {
    __dest = malloc(__size);
    *__ptr = __dest;
    if (__dest != (char *)0x0) {
      memcpy(__dest,pcVar3,__n);
      free(pcVar3);
      pcVar3 = *__ptr;
      goto joined_r0x001689cc;
    }
  }
  pcVar3 = realloc(pcVar3,__size);
  *__ptr = pcVar3;
joined_r0x001689cc:
  if (pcVar3 == (char *)0x0) {
    *__ptr = local_f0._IO_buf_base;
    pcVar3 = local_f0._IO_buf_base;
  }
  pcVar3[__n] = '\0';
  return iVar1;
}

