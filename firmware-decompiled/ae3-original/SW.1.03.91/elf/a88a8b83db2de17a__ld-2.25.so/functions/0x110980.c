// 功能：功能未能确认；可见对 CallSupervisor、strlen 的调用。
// rea decompile_all
// name: _dl_get_origin
// address: 0x110980
// body: available
// range: 0x110980-0x110b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110b54 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001109bc) */
/* WARNING: Removing unreachable block (ram,0x001109c4) */
/* WARNING: Removing unreachable block (ram,0x001109d0) */
/* WARNING: Removing unreachable block (ram,0x00110b34) */
/* WARNING: Removing unreachable block (ram,0x001109d8) */
/* WARNING: Removing unreachable block (ram,0x001109e0) */
/* WARNING: Removing unreachable block (ram,0x001109fc) */
/* WARNING: Removing unreachable block (ram,0x00110a18) */
/* WARNING: Removing unreachable block (ram,0x00110a24) */
/* WARNING: Removing unreachable block (ram,0x00110a28) */
/* WARNING: Removing unreachable block (ram,0x00110a38) */
/* WARNING: Removing unreachable block (ram,0x00110a04) */
/* WARNING: Removing unreachable block (ram,0x00110af0) */
/* WARNING: Removing unreachable block (ram,0x00110b04) */

void * _dl_get_origin(void)

{
  char *__src;
  size_t __n;
  void *__dest;
  void *pvVar1;
  undefined1 *puVar2;
  
  __src = DAT_0012bd40;
  CallSupervisor(0);
  if (DAT_0012bd40 != (char *)0x0) {
    __n = strlen(DAT_0012bd40);
    __dest = malloc(__n + 1);
    if (__dest != (void *)0x0) {
      pvVar1 = memcpy(__dest,__src,__n);
      puVar2 = (undefined1 *)((long)pvVar1 + __n);
      if ((undefined1 *)((long)__dest + 1) < puVar2) {
        do {
          if (puVar2[-1] != '/') break;
          puVar2 = puVar2 + -1;
        } while ((undefined1 *)((long)__dest + 1) != puVar2);
      }
      *puVar2 = 0;
      return __dest;
    }
  }
  return (void *)0xffffffffffffffff;
}

